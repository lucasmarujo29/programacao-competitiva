#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vi vector<int>
#define vll vector<ll>
#define vvi vector<vector<int>>
#define endl '\n'

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

void solve() {
    int n;
    cin >> n;
    ll x, moves = 0, last;
    cin >> last;
    for (int i = 1 ; i < n ; i++)
    {
        cin >> x;
        if (last > x)
        {
            moves+= (last - x);
            x = last;
        }
        last = x;
    }
    cout << moves;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
