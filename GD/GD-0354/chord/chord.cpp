#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b,ans=a*b/__gcd(a,b);
        if(a==b){cout<<a<<'\n';continue;}
        if(a<b) swap(a,b);
        int c=a-b;
        for(int i=1;i*i<=c;i++) if(c%i==0){
            for(int o:{0,1}){
                int g=o?c/i:i;
                int dtk=c/g,ka=(a+g-1)/g,kb=(b+g-1)/g;
                if(ka-kb==dtk) if((__int128)ka*kb*g<=ans) ans=ka*kb*g;
            }
        }
        cout<<ans<<'\n';
    }
}