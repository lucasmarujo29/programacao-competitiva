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

void solve()
{
    ll x, y, sq, sqm, val;
    cin >> y >> x;
    if (x >= y)
    {
        sq = x*x;
        sqm = (x-1)*(x-1) + 1;
        if ( x % 2 == 0)
        {
            val = sqm + y - 1;
        } 
        else
        {
            val = sq - y + 1;
        }
    }
    else
    {
        sq = y*y;
        sqm = (y-1)*(y-1) + 1;
        if ( y % 2 == 0)
        {
            val = sq - x + 1;
        }
        else
        {
            val = sqm + x - 1;
        }
    }

    cout << val << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
