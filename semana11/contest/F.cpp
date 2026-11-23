// https://codeforces.com/contest/2244/problem/F

#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll BIG = 1e9 + 7;

void run()
{
    int n;
    cin >> n;

    vector<vector<int>> children(n + 1);
    for (int i = 2; i <= n; ++i)
    {
        int p;
        cin >> p;
        children[p].push_back(i);
    }

    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
    }

    vector<int> order;
    order.reserve(n);
    order.push_back(1);
    for (int idx = 0; idx < n; ++idx)
    {
        int u = order[idx];
        for (int v : children[u])
        {
            order.push_back(v);
        }
    }

    vector<int> min_val(n + 1, n + 1);
    vector<int> max_val(n + 1, 0);
    vector<int> leaf_cnt(n + 1, 0);

    for (int idx = n - 1; idx >= 0; --idx)
    {
        int u = order[idx];

        if (children[u].empty())
        {
            min_val[u] = a[u];
            max_val[u] = a[u];
            leaf_cnt[u] = 1;
        }
        else
        {
            int d = static_cast<int>(children[u].size());
            int cyclic_descents = 0;

            for (int j = 0; j < d; ++j)
            {
                int c = children[u][j];
                int next_c = children[u][(j + 1) % d];

                min_val[u] = min(min_val[u], min_val[c]);
                max_val[u] = max(max_val[u], max_val[c]);
                leaf_cnt[u] += leaf_cnt[c];

                if (min_val[c] > min_val[next_c])
                {
                    ++cyclic_descents;
                }
            }

            if (max_val[u] - min_val[u] + 1 != leaf_cnt[u] || cyclic_descents > 1)
            {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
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