// https://codeforces.com/contest/2285/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n, k;
    cin >> n >> k;

    ll c_0 = 0, c_1 = 0;

    for (ll i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        if (c == '0')
            c_0++;
        else
            c_1++;
    }

    ll maxc = max(c_0, c_1);
    ll minc = min(c_0, c_1);

    k = min(k, minc);

    maxc = maxc + k;
    minc = minc - k;

    ll diversity = 1 + maxc * (maxc + 1) / 2 + minc * (minc + 1) / 2;
    cout << diversity << "\n";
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