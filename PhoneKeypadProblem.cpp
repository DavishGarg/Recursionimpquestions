#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        
        // Mapping from digit to letters (index = digit)
        vector<string> keypad = {
            "",     // 0
            "",     // 1
            "abc",  // 2
            "def",  // 3
            "ghi",  // 4
            "jkl",  // 5
            "mno",  // 6
            "pqrs", // 7
            "tuv",  // 8
            "wxyz"  // 9
        };

        vector<string> result;
        string current = "";
        backtrack(0, digits, keypad, current, result);
        return result;
    }

private:
    void backtrack(int index, string &digits, vector<string> &keypad,
                   string &current, vector<string> &result) {
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }

        string letters = keypad[digits[index] - '0'];
        for (char c : letters) {
            current.push_back(c);
            backtrack(index + 1, digits, keypad, current, result);
            current.pop_back(); // backtrack
        }
    }
};

int main() {
    Solution obj;
    string digits;
    cout << "Enter digits (2-9): ";
    cin >> digits;

    vector<string> combinations = obj.letterCombinations(digits);

    cout << "Possible combinations:\n";
    for (string s : combinations) {
        cout << s << " ";
    }
    cout << endl;
}
