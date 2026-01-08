#include <iostream>
#include <map>
using namespace std;

int main() {
    string str;
    cout << "Enter a string (no spaces): ";
    cin >> str;  // Only reads up to first space

    map<char, int> freq;

    // Count frequency of each character
    for (char ch : str) {
        freq[ch]++;
    }

    // Display frequency of each character
    cout << "\nCharacter frequencies:\n";
    for (auto pair : freq) {
        cout << pair.first << " : " << pair.second << endl;
    }

    return 0;
}
