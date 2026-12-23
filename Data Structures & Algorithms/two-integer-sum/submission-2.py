class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        #find target
        #use a hashset, if target - cur = b, return b

        hashmap = {}

        for i, n in enumerate(nums):
            need = target - n
            if need in hashmap:
                return [hashmap[need], i]
            else:
                hashmap[n] = i
        
        return [0,0]