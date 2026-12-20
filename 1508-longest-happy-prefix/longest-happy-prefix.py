class Solution:
    def longestPrefix(self, s: str) -> str:
    
        """
        :type s: str
        :rtype: str
        """
        for i in range(len(s) - 1, 0, -1):
            if s[:i] == s[-i:]:
                return s[:i]
        return ""
        
        