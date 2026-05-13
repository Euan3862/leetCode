#include <vector>
#include <map>
#include <iostream>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::map<int, int> map;

        for (int i = 0; i < nums.size(); ++i)
        {
            int temp = target - nums[i];

            auto it = map.find(temp);
            if (it != map.end()) {
                return {i, it->second};
            }

            else {
                map[nums[i]] = i;
            }
        }
        return {0};

    }
};

int main() {
    std::vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    Solution s;
    std::vector<int> ans = s.twoSum(nums, target);

    std::cout << ans[0] << " " << ans[1] << "\n";

    return 0;
}