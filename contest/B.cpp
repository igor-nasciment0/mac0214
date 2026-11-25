// https://codeforces.com/contest/2200/problem/B

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    vector<ll> vec(n);

    for (ll i = 0; i < n; i++)
        cin >> vec[i];
        
    bool is_sorted = true;

    for (ll i = 1; i < n; i++)
    {
        if (vec[i] < vec[i - 1])
        {
            is_sorted = false;
            break;
        }
    }    

    cout << (is_sorted ? n : 1) << "\n";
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