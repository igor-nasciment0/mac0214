// https://codeforces.com/contest/2285/problem/C

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

ll exponential(ll a, ll b)
{
    a = a % BIG;

    if (b == 0)
        return 1;

    if (b == 1)
        return a;

    ll mid = exponential(a, b / 2) % BIG;

    if (b % 2 == 0)
        return (mid * mid) % BIG;
    else
        return (((mid * mid) % BIG) * a) % BIG;
}

void run()
{
    ll n;
    cin >> n;

    vector<ll> vec(n);

    for (ll i = 0; i < n; i++)
    {
        cin >> vec[i];
    }

    sort(vec.rbegin(), vec.rend());

    ll count = 1;

    for (ll i = 0; i < n; i++)
    {
        if (i != n - 1 && vec[i] == vec[i + 1])
            break;

        count = (count + exponential(vec[i] - 1, i + 1)) % BIG;
    }

    cout << count << "\n";
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    ll t;
    cin >> t;

    while (t--)
        run();

    return 0;
}