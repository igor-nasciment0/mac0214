// https://codeforces.com/contest/2244/problem/B

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    ll before = 0;
    ll left_out = 0;

    vector<ll> vec(n);

    for (ll i = 0; i < n; i++)
        cin >> vec[i];

    for (ll i = 0; i < n; i++)
    {
        ll input = vec[i];

        input += left_out;

        if (input <= before)
        {
            cout << "NO" << "\n";
            return;
        }

        before = i + 1;
        left_out = input - (i + 1);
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