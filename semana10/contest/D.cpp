// https://codeforces.com/contest/2266/problem/D

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n;
    cin >> n;

    vector<long long> b(n);
    for (int i = 0; i < n; ++i)
    {
        long long a;
        cin >> a;
        b[i] = a - (i + 1);
    }

    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());

    int max_flat = 1;
    int current_run = 1;

    for (int i = 1; i < static_cast<int>(b.size()); ++i)
    {
        if (b[i] == b[i - 1] + 1)
        {
            ++current_run;
            max_flat = max(max_flat, current_run);
        }
        else
        {
            current_run = 1;
        }
    }

    cout << max_flat << '\n';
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