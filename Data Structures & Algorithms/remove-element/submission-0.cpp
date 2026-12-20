class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        auto new_end = remove(nums.begin(), nums.end(), val);
        auto removed_count = distance(new_end, nums.end());

        auto count = nums.size() - removed_count;

        nums.erase(new_end, nums.end());
        return count;
    }
};