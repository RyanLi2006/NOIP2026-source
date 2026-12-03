#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll que(ll a,ll b,ll c){
    if(a%c!=0)a=a-a%c+c;
    if(b%c!=0)b=b-b%c+c;
    return a*b/c;
}
void solve(){
    int a,b;cin>>a>>b;
    int c=abs(a-b);ll ans=10000000000000000000ull;
    if(c==0){cout<<a<<'\n';return ;}
    //cout<<"AAA "<<que(a,b,1)<<endl;
    for(int j=1;1ll*j*j<=c;j++){
        if(c%j==0){
            ans=min(ans,que(a,b,j));
            ans=min(ans,que(a,b,c/j));
        }
    }cout<<ans<<'\n';
}
int main(){freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int TT,T;cin>>TT>>T;
    while(T--)solve();
    return 0;
}