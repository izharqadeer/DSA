#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class Solution {
public:
    int largestElement(vector<int>& nums) {
        if (nums.empty()) {
            throw invalid_argument("nums must not be empty");
        }

        int currentMax = nums[0];
        for (int i = 1; i < static_cast<int>(nums.size()); i++) {
            if (nums[i] > currentMax) {
                currentMax = nums[i];
            }
        }

        return currentMax;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution solution;
    cout << solution.largestElement(nums) << '\n';

    return 0;
}
