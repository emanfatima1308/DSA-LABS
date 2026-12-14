#include <iostream>
#include <unordered_map>
#include <sstream>
using namespace std;

int main() {
    string sentence = "apple banana apple mango banana apple";

    unordered_map<string, int> frequency;

    string word;
    stringstream ss(sentence);

    while (ss >> word) {
        frequency[word]++;
    }

    cout << "Word Frequencies:\n";

    for (auto x : frequency) {
        cout << x.first << " = " << x.second << endl;
    }

    return 0;
}