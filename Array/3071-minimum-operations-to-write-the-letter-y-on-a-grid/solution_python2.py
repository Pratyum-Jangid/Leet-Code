class Solution(object):
    def minimumOperationsToWriteY(self, grid):
        n = len(grid)
        dic_in = {0: 0, 1: 0, 2: 0}
        dic_out = {0: 0, 1: 0, 2: 0}

        # Count all cells initially in dic_out
        for i in range(n):
            for j in range(n):
                dic_out[grid[i][j]] += 1

        # Count "Y" cells into dic_in and remove from dic_out
        for i in range((n+1)//2):
            dic_in[grid[i][i]] += 1
            dic_out[grid[i][i]] -= 1
        for i in range((n-1)//2):
            dic_in[grid[i][n-1-i]] += 1
            dic_out[grid[i][n-1-i]] -= 1
        for i in range((n-1)//2):
            dic_in[grid[n-1-i][(n-1)//2]] += 1
            dic_out[grid[n-1-i][(n-1)//2]] -= 1

        max_in = max(dic_in, key=dic_in.get)
        max_out = max(dic_out, key=dic_out.get)
        if max_in == max_out:
            dic_in_copy = dic_in.copy()
            dic_in_copy.pop(max_in, None)
            alt_in = max(dic_in_copy, key=dic_in_copy.get)
            v1 = (n*n) - dic_in_copy[alt_in] - dic_out[max_out]

            dic_out_copy = dic_out.copy()
            dic_out_copy.pop(max_out, None)
            alt_out = max(dic_out_copy, key=dic_out_copy.get)
            v2 = (n*n) - dic_in[max_in] - dic_out_copy[alt_out]

            return min(v1, v2)
        else:
            return (n*n) - dic_in[max_in] - dic_out[max_out]
