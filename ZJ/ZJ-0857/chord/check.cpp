#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("check.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        int m=b-a;
        int ans=0x3f3f3f3f3f3f3f3f;
        for(int i=0;i<=m;i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        cout<<ans<<'\n';
        cerr<<"OK"<<t<<'\n';
    }
}