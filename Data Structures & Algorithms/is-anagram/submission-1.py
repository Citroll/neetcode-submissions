class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        #want to check if it is an anagram.
        #check length of strings first
        #make 1 hashmap, count occurences.

        if (len(s) != len(t)): return False

        hashmap = {}
        
        for char in s:
            hashmap[char] = hashmap.get(char, 1) + 1
            #checks to see if the key is in the hashmap, if it is not then it sets its value to 0. if it is then it increments 1.

        for char in t:
            if char in hashmap:
                hashmap[char] -= 1;
                if hashmap[char] <= 0: return False
            else:
                return False

        return True
        