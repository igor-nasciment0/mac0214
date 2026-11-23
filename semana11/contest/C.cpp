// https://codeforces.com/contest/2244/problem/C

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n, x, y;
    cin >> n >> x >> y;

    vector<ll> vec(n);

    for (ll i = 0; i < n; i++)
        cin >> vec[i];

    ll min_step = gcd(x, y);

    for (ll i = 0; i < n; i++)
    {
        if((vec[i] - (i + 1)) % min_step != 0)
        {
            cout << "NO" << "\n";
            return;
        }
    }    

    cout << "YES" << "\n";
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