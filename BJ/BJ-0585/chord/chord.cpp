#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define d(x) cout<<"# "<<x<<" ";
ll c,t,a,b;
int main(){
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ll d=b-a,ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i*i<=d;++i){
            if(d%i) continue;
            ans=min(ans,(((a-1)/i)+1)*i*(1+((b-1)/i)));
            ans=min(ans,(((a-1)/(d/i))+1)*(d/i)*(1+((b-1)/(d/i))));
        }
        cout<<ans<<"\n";
    }
}
