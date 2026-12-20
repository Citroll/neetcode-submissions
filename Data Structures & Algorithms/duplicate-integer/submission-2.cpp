class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> hash;

        for(auto num : nums){
            if (hash.count(num)) return true;
            else hash.insert(num);
        }

        return false;
    }
};