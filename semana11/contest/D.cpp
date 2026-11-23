// https://codeforces.com/contest/2244/problem/D

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n, m;
    cin >> n >> m;

    vector<ll> a(n), b(m);

    for (ll i = 0; i < n; i++)
        cin >> a[i];

    for (ll i = 0; i < m; i++)
    {
        ll val;
        cin >> val;
        b[i] = val - 1;
    }

    sort(b.begin(), b.end());

    vector<ll> a_blocks(m, 0);
    ll prev = -1;

    for (ll i = 0; i < m; i++)
    {
        for (ll j = prev + 1; j <= b[i]; j++)
        {
            a_blocks[i] += a[j];
        }
        prev = b[i];
    }

    ll answer = 0;

    for (auto block : a_blocks)
        answer += abs(block);

    for (ll i = prev + 1; i < n; i++)
        answer += a[i];

    cout << answer << "\n";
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