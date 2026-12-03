#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(c==16||c==17||c==18){
            if(a>b-a) {
                int x=((a+(b-a)-1)/(b-a))*(b-a)-a;
                int cur=(a+x)*(b+x)/(b-a);
                cout<<min(a*b,cur)<<"\n";
                continue;
            }
            if(a<b-a){
                int x=b-2*a;
                int cur=(a+x)*(b+x)/(b-a);
                cout<<min(a*b,cur)<<"\n";
                continue;
            }
        }
        if(b-a>a){
            int ans=LLONG_MAX;
            for(int x=0;x<=b-2*a;x++){
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b-a));
            }
            cout<<ans<<"\n";
            continue;
        }
        if(b-a<a){
            int ans=LLONG_MAX;
            for(int x=0;x<=((a+(b-a)-1)/(b-a))*(b-a)-a;x++){
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b-a));
            }
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}