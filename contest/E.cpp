#include <iostream>
#include <vector>

using namespace std;

const int MAXA = 1000000;
int spf[MAXA + 1];

void precompute() {
    for (int i = 2; i <= MAXA; i++) {
        if (spf[i] == 0) {

            for (int j = i; j <= MAXA; j += i) {
                if (spf[j] == 0) {
                    spf[j] = i;
                }
            }
            
        }
    }
}

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool sorted = true;
    
    for (int i = 0; i + 1 < n; i++) {
        if (a[i] > a[i + 1]) {
            sorted = false;
            break;
        }
    }

    if (sorted) {
        cout << "Bob\n";
        return;
    }

    vector<int> b(n);

    for (int i = 0; i < n; i++) {
        int x = a[i];
        if (x == 1) {
            b[i] = 1;
            continue;
        }
        int p = spf[x];
        while (x % p == 0) {
            x /= p;
        }
        if (x > 1) {
            cout << "Alice\n";
            return;
        }
        b[i] = p;
    }

    for (int i = 0; i + 1 < n; i++) {
        if (b[i] > b[i + 1]) {
            cout << "Alice\n";
            return;
        }
    }

    cout << "Bob\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();

    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }

    return 0;
}