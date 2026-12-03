#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int cc,tt;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>cc>>tt;
    while(tt--){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ll ans=1ll*a*b/__gcd(a,b);
        for(int j=1;j*j<=b-a;j++){
            if((b-a)%j==0){
                int c=j,x,y;
                x=(a+c-1)/c*c;y=(b+c-1)/c*c;
                ans=min(ans,1ll*x*y/__gcd(x,y));
                c=(b-a)/j;
                x=(a+c-1)/c*c;y=(b+c-1)/c*c;
                ans=min(ans,1ll*x*y/__gcd(x,y));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
