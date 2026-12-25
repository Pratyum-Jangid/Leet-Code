class Solution(object):
    def reverseBits(self, n):
        """
        :type n: int
        :rtype: int
        """
        a = list()
        for i in range(32):
            if n%2 == 0:
                a.append(0)
            else:
                a.append(1)
            n = n//2
        
        a.reverse()

        n = 0
        for i in range(0,32):
            n = n+ (a[i]*(2**i))
        
        return n
