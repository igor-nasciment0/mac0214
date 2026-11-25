// https://codeforces.com/contest/2200/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    ll max = 0;
    ll count = 0;

    for (ll i = 0; i < n; i++)
    {
        ll inp;
        cin >> inp;

        if (inp == max)
            count++;
        else if (inp > max)
        {
            max = inp;
            count = 1;
        }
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
}