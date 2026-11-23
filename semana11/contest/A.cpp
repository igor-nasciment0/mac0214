// https://codeforces.com/contest/2244/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    ll count = 0;
    ll maxi = LLONG_MIN;

    for (ll i = 0; i < n; i++)
    {
        char c;
        cin >> c;

        if(c == '#')
            count++;
        else
            count = 0;

        maxi = max(count, maxi);
    }

    cout << (maxi % 2 == 0 ? maxi / 2 : maxi / 2 + 1) << "\n";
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