#include <iostream>
#include <string>
using namespace std;

// Function to determine whether a character is a vowel
bool isVowel(char ch) {
    ch = tolower(ch); // handle uppercase and lowercase
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

// Function to remove all vowels using substr
string removeVowels(const string& str) {
    string result = "";

    for (size_t i = 0; i < str.length(); i++) {
        if (!isVowel(str[i])) {
            // append non-vowel characters using substr
            result += str.substr(i, 1);
        }
    }

    return result;
}

int main() {
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    string noVowels = removeVowels(input);

    cout << "String after removing vowels: " << noVowels << endl;

    return 0;
}
