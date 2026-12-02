#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        vector<int> result;

        for(int i = 0; i < nums1.size(); i++) {

            int next = -1;

            for(int j = 0; j < nums2.size(); j++) {

                if(nums1[i] == nums2[j]) {

                    for(int k = j + 1; k < nums2.size(); k++) {

                        if(nums2[k] > nums1[i]) {
                            next = nums2[k];
                            break;
                        }
                    }

                    break;
                }
            }

            result.push_back(next);
        }

        return result;
    }
};

int main() {

    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};

    Solution obj;

    vector<int> result = obj.nextGreaterElement(nums1, nums2);

    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}