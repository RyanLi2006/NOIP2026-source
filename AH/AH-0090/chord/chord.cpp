#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(b-a<=100000){
            int ans=b*a/__gcd(a,b);
            for(int x=1;x<b-a;x++) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            cout<<ans<<'\n';
            continue;
        }
        int x=(a%(b-a)==0?0:b-a-a%(b-a));
        cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
    }
    return 0;
}
