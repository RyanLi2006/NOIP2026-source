#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){cout<<a<<'\n';continue;}
        if(a>b)swap(a,b);
        int x=b-a;ll ans=1ll*a*b;
        for(int i=1;1ll*i*i<=x;i++){
            if(x%i!=0)continue;
            ans=min(ans,1ll*(a%i?1ll*(a/i+1)*i:1ll*a)*(b%i?1ll*(b/i+1)*i:1ll*b)/i);
            if(x/i==i)continue;
            i=x/i;
            ans=min(ans,1ll*(a%i?1ll*(a/i+1)*i:1ll*a)*(b%i?1ll*(b/i+1)*i:1ll*b)/i);
            i=x/i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}