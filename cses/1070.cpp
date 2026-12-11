//Permutations
//acho que dá pra fazer de certa forma meio na várzea
//é só imprimir todos os ímpares ordenados depois todos os pares ordenados até n
// a partir de 5 já dá certo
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
    if ((n == 2) || (n==3))
    {
        cout << "NO SOLUTION";
    }
    else
    {
        for (int i = 2 ; i <= n ; i+=2)
            cout << i << " ";
        for (int i = 1 ; i <= n ; i+=2)
            cout << i << " ";
    }   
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
