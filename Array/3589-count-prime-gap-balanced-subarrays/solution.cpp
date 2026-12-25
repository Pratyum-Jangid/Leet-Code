class Solution {
public:
    bool isPrime(int x) {
        if (x < 2) return false;
        if (x == 2) return true;
        if (x % 2 == 0) return false;
        for (int i = 3; i * i <= x; i += 2) {
            if (x % i == 0) return false;
        }
        return true;
    }

    long long primeSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<bool> is_prime(n);

        for (int i = 0; i < n; i++) {
            is_prime[i] = isPrime(nums[i]);
        }

        int left = 0;
        long long result = 0;

        multiset<int> primes;
        deque<int> primeIndices;

        for (int right = 0; right < n; right++) {
            if (is_prime[right]) {
                primes.insert(nums[right]);
                primeIndices.push_back(right);
            }

            while (primes.size() >= 2) {
                int mn = *primes.begin();
                int mx = *primes.rbegin();

                if (mx - mn <= k) break;

                if (is_prime[left]) {
                    primes.erase(primes.find(nums[left]));
                    primeIndices.pop_front();
                }
                left++;
            }

            if (primeIndices.size() >= 2) {
                int secondLast = primeIndices[primeIndices.size() - 2];
                result += (secondLast - left + 1);
            }
        }

        return result;
    }
};
