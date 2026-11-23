// https://codeforces.com/contest/2266/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    ll mini = LLONG_MAX;

    for (ll i = 0; i < 3; i++)
    {
        ll a;
        cin >> a;
        mini = min(mini, a);
    }    

    cout << n - mini << "\n";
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