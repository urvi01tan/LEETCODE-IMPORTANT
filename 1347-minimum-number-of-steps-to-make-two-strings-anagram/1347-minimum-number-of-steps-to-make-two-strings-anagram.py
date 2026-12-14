class Solution(object):
    def minSteps(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: int
        """
        for i in s:
            if i in t:
                t=t.replace(i,"",1)
        return len(t)
        