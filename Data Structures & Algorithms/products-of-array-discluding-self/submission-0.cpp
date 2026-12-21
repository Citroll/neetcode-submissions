class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        //target == prefix ** postfix
        vector<int> product;
        int n = nums.size();
        product.resize(n, 1);
        
        int prefix = 1;
        int postfix = 1;
        for(int i=0; i<n; i++){
            product[i] = prefix;
            prefix *= nums[i];
        }

        for(int i=n-1; i>=0; i--){
            product[i] *= postfix;
            postfix *= nums[i];
        }

        return product;
    }
};
