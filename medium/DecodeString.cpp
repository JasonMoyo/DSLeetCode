#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    string decodeString(string s) {

        stack<int> numbers;
        stack<string> words;

        string current = "";
        int num = 0;

        for(int i = 0; i < s.length(); i++) {

            if(isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            else if(s[i] == '[') {
                numbers.push(num);
                words.push(current);

                num = 0;
                current = "";
            }

            else if(s[i] == ']') {
                int k = numbers.top();
                numbers.pop();

                string temp = words.top();
                words.pop();

                for(int j = 0; j < k; j++) {
                    temp = temp + current;
                }

                current = temp;
            }

            else {
                current = current + s[i];
            }
        }

        return current;
    }
};

int main() {

    string s = "3[a2[c]]";

    Solution obj;

    cout << obj.decodeString(s);

    return 0;
}