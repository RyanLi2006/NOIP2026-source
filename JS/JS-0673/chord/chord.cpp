#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll zzxc(ll x,ll y){
    if(x<y)swap(x,y);
    while(y!=0){
        x=x%y;
        swap(x,y);
    }
    return x;
}
ll Calcu(ll a,ll b,ll num){
    a+=num,b+=num;
    return a*b/zzxc(a,b);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll cha=abs(a-b),ans=LLONG_MAX;
        for(int i=0;i<=cha;i++){
            ll now=Calcu(a,b,i);
            ans=min(ans,now);
        }
        cout<<ans<<"\n";
    }
    return 0;
}