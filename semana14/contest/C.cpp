// https://codeforces.com/contest/2280/problem/C

// this version still does not pass all test cases :(

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<long long> diff(n - 1);
    for (int i = 0; i < n - 1; i++) {
        diff[i] = abs(a[i] - a[i + 1]);
    }

    vector<long long> pref(n, 0);
    for (int i = 1; i < n; i++) {
        pref[i] = max(pref[i - 1], diff[i - 1]);
    }

    vector<long long> suff(n, 0);
    for (int i = n - 2; i >= 0; i--) {
        suff[i] = max(suff[i + 1], diff[i]);
    }

    long long ans = pref[n - 1];

    for (int l = 0; l < n; l++) {
        long long mid_max = 0;
        long long left_part = (l >= 2 ? pref[l - 1] : 0);
        int limit = min(n, l + 100);

        for (int r = l; r < limit; r++) {
            if (r > l) {
                mid_max = max(mid_max, diff[r - 1]);
            }

            long long cur = max(left_part, 2 * mid_max);
            if (l > 0) {
                cur = max(cur, abs(a[l - 1] - 2 * a[r]));
            }
            if (r + 1 < n) {
                cur = max(cur, abs(2 * a[l] - a[r + 1]));
                cur = max(cur, suff[r + 1]);
            }

            ans = min(ans, cur);
        }
    }

    cout << ans << "\n";
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    ll t;
    cin >> t;

    while (t--)
        run();
}