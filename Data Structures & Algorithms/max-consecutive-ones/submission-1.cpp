class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max = 0;
        int sum = 0;
        for(int i : nums){
            if (i == 0){
                sum = 0;
            }else{
                sum++;
                if(sum > max) max = sum;
            }
        }
        return max;
    }
};