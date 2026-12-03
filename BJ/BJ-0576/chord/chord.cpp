#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
const int inf = 1e18;
inline int gcd(int a,int b) {
    while(b!=0) {
        int t=a;
        a=b,b=t%b;
    }
    return a;
}
inline int lcm(int a,int b) { return a*b/gcd(a,b); }
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--) {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b) {
            cout<<a<<'\n';
            continue;
        }
        int m=abs(a-b),ans=inf;
        for(int i=1;i*i<=m;i++) {
            int k=i,x=inf;
            x=min(((-a)%k+k)%k,((-b)%k+k)%k);
            ans=min(ans,lcm(a+x,b+x));
            k=m/i;
            x=min(((-a)%k+k)%k,((-b)%k+k)%k);
            ans=min(ans,lcm(a+x,b+x));
        }
        cout<<ans<<'\n';
    }
    return 0;
}