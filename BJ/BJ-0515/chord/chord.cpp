#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int d=a-b,ans=1e18;
        if(a==b){
            cout<<a<<'\n';
        }else{
            for(int p=1;p*p<=d;p++){
                if(d%p!=0) continue;
                int x;
                x=(p-(b%p))%p;
                ans=min(ans,(b+x)/p*(a+x));
                //if(b==4) cout<<p<<"LHL"<<x<<" "<<(b+x)/p*(a+x)<<'\n';
                if(p*p!=d){
                    x=((d/p)-(b%(d/p)))%(d/p);
                    ans=min(ans,(b+x)/(d/p)*(a+x));
                    //if(b==4) cout<<d/p<<"LHL"<<x<<" "<<(b+x)/(d/p)*(a+x)<<'\n';
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
