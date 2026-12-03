#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int a,b;
inline ll lcm(int a,int b) {return 1LL * a / __gcd(a,b) * b;}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t --){
        cin>>a>>b;
        if (a > b) swap(a,b);
        int d = b - a;
        ll ans = lcm(a,b);
        for (int i = 1;i <= d / i;++ i){
            int j = d / i;
            // ans = min(ans,lcm(a + i,b + i));
            // ans = min(ans,lcm(a + j,b + j));
            int na = ((a - 1LL) / i + 1) * i;
            int nb = ((b - 1LL) / i + 1) * i;
            ans = min(ans,lcm(na,b + na - a));
            // ans = min(ans,lcm(nb,a + nb - b));
            na = ((a - 1LL) / j + 1) * j;
            nb = ((b - 1LL) / j + 1) * j;
            ans = min(ans,lcm(na,b + na - a));
            // ans = min(ans,lcm(nb,a + nb - b));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
