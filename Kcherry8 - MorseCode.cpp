/**
 * @file Kcherry8-MorseCode.cpp
 * @author Kenneth Cherry
 * @date 2026-04-20
 * @brief Translates English sentences into Morse Code using classes for organization.
 */

#include <iostream>
#include <string>
using namespace std;

/**
 * @class StringUtils
 * @brief Provides case-insensitive string utilities.
 */
class StringUtils {
public:
    /// Converts an entire string to uppercase.
    static string toUpper(const string& str) {
        string result = "";
        for (char c : str) {
            result += toupper(c);
        }
        return result;
    }
};

/**
 * @class MorseTable
 * @brief Stores Morse Code mappings and retrieves Morse symbols.
 */
class MorseTable {
private:
    string morse[26] = {
        ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",     // A–I
        ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.",   // J–R
        "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."           // S–Z
    };

public:
    /// Returns Morse code for a given uppercase letter A–Z.
    string getMorse(char c) {
        if (c >= 'A' && c <= 'Z') {
            return morse[c - 'A'];
        }
        return ""; // ignore unsupported characters
    }
};

/**
 * @class Translator
 * @brief Handles full-sentence translation into Morse Code.
 */
class Translator {
private:
    MorseTable table;

public:
    /// Translates a sentence into Morse Code and prints it.
    void translateSentence(const string& sentence) {
        string upper = StringUtils::toUpper(sentence);

        cout << "\nMorse Code: ";

        for (char c : upper) {
            if (c >= 'A' && c <= 'Z') {
                cout << table.getMorse(c) << " ";
            }
            // ignore whitespace and non-letters
        }

        cout << "\n\n";
    }
};

int main() {
    Translator translator;
    string sentence = "";
    char again = 'Y';

    cout << "=== Morse Code Translator ===\n";

    while (toupper(again) == 'Y') {
        cout << "\nEnter a sentence (max 50 chars): ";
        getline(cin, sentence);

        // enforce max length
        if (sentence.length() > 50) {
            cout << "Input too long. Please enter 50 characters or fewer.\n";
            continue;
        }

        translator.translateSentence(sentence);

        cout << "Translate another sentence? (Y/N): ";
        cin >> again;
        cin.ignore(); // clear newline for next getline
    }

    cout << "\nGoodbye!\n";
    return 0;
}
