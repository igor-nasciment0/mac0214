// https://codeforces.com/contest/2266/problem/C

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n;
    string s;
    cin >> n >> s;

    int total_zeros = count(s.begin(), s.end(), '0');

    if (s[0] == '1')
    {
        cout << total_zeros << '\n';
        return;
    }

    int p = 0;
    while (p < n && s[p] == '0')
    {
        ++p;
    }

    if (p == n)
    {
        cout << 0 << '\n';
        return;
    }

    int ones_before = 0;
    int zeros_after = total_zeros;
    int ans = n;

    for (int k = 0; k <= n; ++k)
    {
        if (k >= p)
        {
            ans = min(ans, ones_before + zeros_after);
        }
        if (k < n)
        {
            if (s[k] == '1')
            {
                ++ones_before;
            }
            else
            {
                --zeros_after;
            }
        }
    }

    cout << ans << '\n';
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