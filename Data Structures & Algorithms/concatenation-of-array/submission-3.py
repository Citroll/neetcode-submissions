class Solution:
    def getConcatenation(self, nums: List[int]) -> List[int]:
        #Signature takes in a list of ints -> nums, and returns a list of ints.

        #Basically want to concatentate a duplicate of the list into one.

        #copy nums, append?

        nums2 = nums.copy()
        nums += nums2
        return nums

        