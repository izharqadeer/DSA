#include <bits/stdc++.h>
using namespace std;

vector<int> two_sum(const vector<int>& nums, int target) {
    unordered_map<int, int> seen;
    for (int i = 0; i < (int)nums.size(); ++i) {
        int need = target - nums[i];
        if (seen.count(need)) return {seen[need], i};
        seen[nums[i]] = i;
    }
    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = two_sum(nums, target);
    if (!ans.empty()) {
        cout << ans[0] << " " << ans[1] << "\n";
    } else {
        cout << "No solution\n";
    }
    return 0;
}
