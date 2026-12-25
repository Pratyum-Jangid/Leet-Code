class Solution(object):
    def minAddToMakeValid(self, s):
        """
        :type s: str
        :rtype: int
        """
        n = len(s)
        if n == 0:
            return 0

        o = c=0

        for i in range(0, n):
            if s[i] == '(':
                o = o + 1
            else:
                if o > 0:
                    o = o - 1
                else:
                    c = c + 1

        r = c + o
        return r
