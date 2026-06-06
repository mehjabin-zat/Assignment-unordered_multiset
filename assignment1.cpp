/*Given two strings ransomNote and magazine, return true if ransomNote can be constructed by using the letters from 
magazine and false otherwise.

Each letter in magazine can only be used once in ransomNote.*/

#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

bool canConstruct(string ransomNote, string magazine) {
    unordered_multiset<char> letters(magazine.begin(), magazine.end());

    for (char c : ransomNote) {
        auto it = letters.find(c);
        if (it == letters.end()) return false;
        letters.erase(it); 
    }
    return true;
}

int main() {
    cout << canConstruct("aa", "aab") << "\n"; 
    cout << canConstruct("aa", "ab")  << "\n";
}
