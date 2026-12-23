class Solution:
    def isAnagram(self, s: str, t: str) -> bool:

        sh = {}
        st = {}

        for x in s:
            sh[x] = sh.get(x,0)+1

        for x in t:
            st[x] = st.get(x,0)+1

        return sh == st
        