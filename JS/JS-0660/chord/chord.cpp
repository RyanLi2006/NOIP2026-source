#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        // cerr<<"case"<<endl;
        int a,b;
        cin>>a>>b;
        if(a==1||b==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(abs(a-b)<=1e4){
            int ans=LLONG_MAX,ansx=-1;
            int d=abs(a-b);
            for (int x=0;x<=d;++x){
                int lcm=(a+x)/__gcd(a+x,b+x)*(b+x);
                if(lcm<ans){
                    ans=lcm;
                    ansx=x;
                }
            }
            // cerr<<ansx<<"\n";
            cout<<ans<<"\n";
            continue;
        }
        if(a>b) swap(a,b);
        if(b>2*a){
            // cerr<<"case b"<<endl;
            int ans=LLONG_MAX;
            for (int y=2;a*y<=b;++y)
                if((b-a*y)%(y-1)==0){
                    
                    int x=(b-a*y)/(y-1);
                    ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
                }
            cout<<ans<<"\n";
            continue;
        }
        int ans=LLONG_MAX,ansx=-1;
        int d=abs(a-b);
        for (int x=0;x<=d;++x){
            int lcm=(a+x)/__gcd(a+x,b+x)*(b+x);
            if(lcm<ans){
                ans=lcm;
                ansx=x;
            }
        }
        // cerr<<ansx<<"\n";
        cout<<ans<<"\n";
        continue;
    }
    return 0;
}