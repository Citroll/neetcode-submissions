class NumArray:
    def __init__(self, nums: List[int]):
        self.sum = [0] * (len(nums)+1)
        #We want to initialize an array in which the index that is stored is the sum of
        #the numbers up to that index
        for i, x in enumerate(nums):
            self.sum[i+1] = x + self.sum[i]


        

    def sumRange(self, left: int, right: int) -> int:
        #To grab the sum of the range, we take the index at sum[right+1] - sum[left]
        #we are given the sum of the range
        return self.sum[right+1] - self.sum[left]
        


# Your NumArray object will be instantiated and called as such:
# obj = NumArray(nums)
# param_1 = obj.sumRange(left,right)