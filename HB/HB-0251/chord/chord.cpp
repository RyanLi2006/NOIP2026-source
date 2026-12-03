#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
int c,t;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        ll cha=a-b,ans=a*b;
        for(ll i=1;i*i<=cha;i++){
            if(cha%i!=0) continue;
            ll j=cha/i;
            ll k=((b-1)/i+1)*i;
            ans=min(ans,(k-b+a)*k/i);
            k=((b-1)/j+1)*j;
            ans=min(ans,(k-b+a)*k/j);
        }
        cout<<ans<<'\n';
    }
    return 0;
}