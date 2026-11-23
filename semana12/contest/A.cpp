// https://codeforces.com/contest/2236/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    ll mini = LLONG_MAX, maxi = LLONG_MIN;

    for (ll i = 0; i < n; i++)
    {
        ll input;
        cin >> input;

        mini = min(mini, input);
        maxi = max(maxi, input);
    }
    
    cout << (maxi - mini + 1) << "\n";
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