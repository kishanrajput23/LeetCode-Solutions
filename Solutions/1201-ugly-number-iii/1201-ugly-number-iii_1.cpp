// Approach: Mathematics + Binary Search
// T.C = O(log(min(a,b,c))) + O(log(r - l))
//       (LCM setup)         (Binary Search)
// S.C = O(1)

class Solution {
public:
    typedef long long ll;

    // Store LCM values for pairs and all three numbers.
    ll ab, bc, ac, abc;

    // Counts how many positive integers <= n are divisible
    // by at least one of a, b, or c.
    ll countUglyNumbers(ll n, ll a, ll b, ll c) {

        // Count multiples of a, b, and c individually.
        ll count = n/a + n/b + n/c;

        // Remove duplicate counts (numbers divisible by two numbers).
        // Inclusion-Exclusion Principle.
        count -= n/ab;
        count -= n/bc;
        count -= n/ac;

        // Add back numbers divisible by all three.
        // They were subtracted multiple times above.
        count += n/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        // Calculate LCM of every pair.
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);

        // LCM of all three numbers.
        abc = lcm(1LL * ab, 1LL * c);

        // Binary search range for the nth ugly number.
        ll l = 1;
        ll r = 2e9;

        // Stores the smallest number satisfying the condition.
        ll result = 2e9;

        while (l <= r) {

            // Calculate middle value safely.
            ll mid = l + (r - l) / 2;

            // Count how many ugly numbers are <= mid.
            if (countUglyNumbers(mid, a, b, c) >= n) {

                // We have at least n ugly numbers.
                // So mid could be our answer.
                result = mid;

                // Search for a smaller valid answer.
                r = mid - 1;
            }
            else {
                // Not enough ugly numbers.
                // Search in the right half.
                l = mid + 1;
            }
        }

        return result;
    }
};