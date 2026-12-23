class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        #make a hashmap, if num is found in hashmap return true.
        #hashset.

        hash_set = set()

        for n in nums:
            if (n in hash_set):
                return True
            else:
                hash_set.add(n)

        return False