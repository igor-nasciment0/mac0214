// https://codeforces.com/contest/2285/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    if (n < 4)
    {
        cout << -1 << "\n";
        return;
    }

    vector<ll> permutation(n);
    permutation[0] = 4;
    permutation[3] = 1;

    for (ll i = 0; i < n; i++)
        permutation[i] = i + 1;

    permutation[0] = 4;
    permutation[3] = 1;

    for (auto elem : permutation)
        cout << elem << " ";

    cout << "\n";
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