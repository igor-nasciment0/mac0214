// https://codeforces.com/contest/2280/problem/A

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n;

    long long k;
    cin >> n >> k;

    int odd_a = 0, even_a = 0;

    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;

        if (x % 2 == 0)
            even_a++;
        else
            odd_a++;
    }

    int odd_b = 0, even_b = 0;

    for (int i = 0; i < n; i++)
    {
        long long x;
        cin >> x;

        if (x % 2 == 0)
            even_b++;
        else
            odd_b++;
    }

    if (k % 2 == 0)
        cout << (odd_a >= odd_b ? "YES\n" : "NO\n");
    else
        cout << (even_a >= even_b ? "YES\n" : "NO\n");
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