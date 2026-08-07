#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums)
    {
        unordered_map<int, int> cnt;

        for (int i = 0; i < nums.size(); i++)
        {
            auto it = cnt.find(nums[i]);
            if (it != cnt.end())
            {
                cnt[nums[i]] += 1;
            }
            else
            {
                cnt[nums[i]] = 1;
            }
        }

        int max_cnt = 0;
        int max_num = 0;
        for (const auto& pairs : cnt)
        {
            if (pairs.second > max_cnt)
            {
                max_num = pairs.first;
                max_cnt = pairs.second;
            }
            cout << pairs.first << " " << pairs.second << endl;
        }
        return max_num;
    }
};

class Solution2 {
public:
    int majorityElement(vector<int>& nums)
    {
        int candidate = 0;
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (cnt == 0)
            {
                candidate = nums[i];
            }
            if (nums[i] == candidate)
            {
                cnt += 1;

            }
            else
            {
                cnt -= 1;
            }
        }

        return candidate;
    }
};

void main()
{
    Solution s = Solution();
    vector<int> nums = { 3, 2, 3 };
    cout << s.majorityElement(nums) << endl;
}