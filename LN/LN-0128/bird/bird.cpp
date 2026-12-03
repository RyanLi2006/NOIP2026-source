#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9+7;
const int N = 5005;

int c, t, n, p;
int a[N];

ll qpow(ll a, ll e)
{
    ll res = 1;
    while(e)
    {
        if (e & 1)  res = res * a % mod;
        a = a * a % mod;
        e >>= 1;
    }
    return res;
}


void solveB()
{
    while(t--)
    {
        cin >> n >> p;
        cout << qpow(n, n+1) << '\n';
    }
}

void solveD()
{
    while(t--)
    {
        cin >> n >> p;
        cout << qpow(n, n) << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> t;
    if (c==4 || c==5 || c==10 || c==12 || c==13 || c==20 || c==21)  solveB();
    if (c==11 || c==15 || c==16 || c==22 || c==23)  solveD();

    return 0;
}
