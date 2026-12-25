class Solution:
    def findRepeatedDnaSequences(self, s: str) -> List[str]:
        left =0 
        hash=[]
        n=len(s)
        count={}
        for i in range(9,n):
            curr = s[left:i+1]
            if curr not in count:
                count[curr] = 1
            else:
                if count[curr] == 1:
                    hash.append(curr[:])
                    count[curr] += 1
            left += 1
        return hash
