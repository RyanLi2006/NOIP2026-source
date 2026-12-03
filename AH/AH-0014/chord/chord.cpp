#include<bits/stdc++.h>
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int __,_,i;cin>>__>>_;
    while(_--){
        int a,b;cin>>a>>b;
        if(a<b)swap(a,b);
        int d=a-b;
        if(!d){cout<<a<<'\n';continue;}
        long long ans=1e18;
        for(i=1;i*i<=d;i++){
            if(d%i)continue;
            int j=d/i;
            int x=((a-1)/i+1)*i-a;
            ans=min(ans,1ll*(a+x)/i*(b+x));
            x=((a-1)/j+1)*j-a;
            ans=min(ans,1ll*(a+x)/j*(b+x));
        }cout<<ans<<'\n';
    }
}
