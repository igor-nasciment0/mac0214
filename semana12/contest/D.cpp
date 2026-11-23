// https://codeforces.com/contest/2236/problem/D

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n, k;
    cin >> n >> k;

    vector<int> v(n + 1);
    
    for (int i = 1; i <= n; ++i)
        cin >> v[i];

    sort(v.begin() + 1, v.end());

    vector<bool> dp(n + 1, false);

    int r = n;
    int earliest_losing_start = n + 1;

    for (int i = n; i >= 1; --i)
    {
        if (i + 1 <= n && v[i + 1] > v[i] && !dp[i + 1])
            earliest_losing_start = i + 1;

        while (r > i && v[r] > v[i] + k)
            --r;

        if (r > i)
        {
            if (!dp[i + 1] || earliest_losing_start <= r)
                dp[i] = true;
        }
    }

    for (int i = 1; i <= n; ++i)
    {
        if ((i == 1 || v[i] > v[i - 1]) && dp[i])
        {
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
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