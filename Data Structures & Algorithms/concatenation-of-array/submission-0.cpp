class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        std::vector<int> out;
        out.reserve(nums.size()*2);

        for(auto& num : nums){
            out.push_back(num);
        }

        for(auto& num : nums){
            out.push_back(num);
        }

        return out;
    }
};