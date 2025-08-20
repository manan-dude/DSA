// Example: longest subarray with sum <= X (requires non-negative numbers)
int longestSumLEQ(const vector<int>& a, long long X) {
    int n = a.size();
    int l = 0, best = 0;
    long long sum = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];                    // expand to the right

        while (l <= r && sum > X) {     // shrink until valid
            sum -= a[l];
            l++;
        }

        // window [l..r] is valid: sum <= X
        best = max(best, r - l + 1);
    }
    return best;
}
