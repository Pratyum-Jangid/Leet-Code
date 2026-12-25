class Solution(object):
    def minimumOperationsToMakeKPeriodic(self, word, k):
        """
        :type word: str
        :type k: int
        :rtype: int
        """
        n = len(word)
        i = 0
        dic = {}
        while(i<n):
            if word[i:i+k] in dic:
                dic[word[i:i+k]] = dic[word[i:i+k]]+1
            else:
                dic[word[i:i+k]] = 0
            i = k+i
        max_freq = max(dic.values())
        return (n//k)-max_freq-1
