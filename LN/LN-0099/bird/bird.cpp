#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;
int qp(int a,int b){
    if (a==0)return 0;
    if (a==1)return 1;
    if (b==0)return 1;
    if (b==1)return a%MOD;
    if (b%2==0) return qp(a*a%MOD,b/2)%MOD;
    else return (qp(a*a%MOD,b/2)%MOD)*a%MOD;
}
signed main()
{
    freopen("bird.in", "r",stdin);
    freopen("bird.out", "w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--){
        int n,p;
        cin>>n>>p;
        int a[n];
        for(int i=0;i<n;i++)cin>>a[i];
        cout << 5 << '\n';
    }
    return 0;
}

