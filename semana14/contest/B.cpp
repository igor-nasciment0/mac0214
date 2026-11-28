// https://codeforces.com/contest/2280/problem/B

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

int ask(int l, int r)
{
    cout << "? " << l << " " << r << endl;

    int res;

    if (!(cin >> res) || res == -1)
        exit(0);

    return res;
}

void run()
{
    int n;

    if (!(cin >> n))
        return;

    int k = ask(1, n);
    
    if (k == 0 || k == n)
    {
        cout << "! NO" << endl;
        return;
    }

    if (ask(1, k) == k)
        cout << "! NO" << endl;
    else
        cout << "! YES" << endl;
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