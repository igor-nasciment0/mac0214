// https://codeforces.com/contest/2266/problem/B

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll a, b, c;    
    cin >> a >> b >> c;

    if(abs(a + c - b) > abs(a - b))
        a += c;

    cout << abs(a - b) << "\n";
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