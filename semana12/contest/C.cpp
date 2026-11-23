// https://codeforces.com/contest/2236/problem/C

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

vector<pair<ll, ll>> get_division_states(ll u, ll x)
{
    vector<pair<ll, ll>> states;
    ll steps = 0;
    
    while (true)
    {
        states.push_back({steps, u});
        
        if (u == 0)
            break;

        u /= x;
        steps++;
    }
    
    return states;
}

void run()
{
    ll a, b, x;
    cin >> a >> b >> x;

    auto states_a = get_division_states(a, x);
    auto states_b = get_division_states(b, x);

    ll ans = LLONG_MAX;

    for (auto [da, val_a] : states_a)
    {
        for (auto [db, val_b] : states_b)
            ans = min(ans, da + db + abs(val_a - val_b));
    }

    cout << ans << "\n";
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