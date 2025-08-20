// Example: maximum sum of any subarray of size k
long long maxSumFixedK(const vector<int>& a, int k) {
    int n = a.size();
    if (k > n) return 0;
    long long sum = 0, best = LLONG_MIN;

    // build first window
    for (int i = 0; i < k; i++) sum += a[i];
    best = sum;

    // slide window by 1 each step
    for (int r = k; r < n; r++) {
        sum += a[r];           // add new right
        sum -= a[r - k];       // remove old left
        best = max(best, sum); // use current window [r-k+1, r]
    }
    return best;
}
