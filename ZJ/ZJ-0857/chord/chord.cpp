#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        int m=b-a;
        int ans=a/__gcd(a,b)*b;
        for(int i=1;i*i<=m;i++){
            if(m%i==0){
                // cerr<<i<<"\n";
                int xa=(a+i-1)/i*i;
                int xb=xa-a+b;
                ans=min(ans,xa/__gcd(xa,xb)*xb);

                xa=(a+m/i-1)/(m/i)*(m/i);
                xb=xa-a+b;
                ans=min(ans,xa/__gcd(xa,xb)*xb);
            }
        }
        cout<<ans<<'\n';
    }
}