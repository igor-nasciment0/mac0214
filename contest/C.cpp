// https://codeforces.com/contest/2200/problem/C

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    ll n;
    cin >> n;

    stack<char> stk;

    for (ll i = 0; i < n; i++)
    {
        char inp;
        cin >> inp;

        if (stk.size() > 0 && stk.top() == inp)
            stk.pop();
        else
            stk.push(inp);
    }

    cout << (stk.size() == 0 ? "YES\n" : "NO\n");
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