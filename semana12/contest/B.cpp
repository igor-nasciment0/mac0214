// https://codeforces.com/contest/2236/problem/B

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    vector<ll> k_classes(k, 0);

    for (ll i = 0; i < n; i++)
    {
        if (s[i] == '1')
            k_classes[i % k]++;
    }

    for (ll i = 0; i < k; i++)
    {
        if (k_classes[i] % 2 == 1)
        {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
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