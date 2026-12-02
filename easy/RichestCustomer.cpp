#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {

        int maxWealth = 0;

        for(int i = 0; i < accounts.size(); i++) {

            int sum = 0;

            for(int j = 0; j < accounts[i].size(); j++) {
                sum = sum + accounts[i][j];
            }

            if(sum > maxWealth) {
                maxWealth = sum;
            }
        }

        return maxWealth;
    }
};

int main() {

    vector<vector<int>> accounts = {{1,5}, {7,3}, {3,5}};

    Solution obj;

    cout << obj.maximumWealth(accounts);

    return 0;
}