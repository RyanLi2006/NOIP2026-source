#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int N=;
const ll MX=1e18+1000;
const int Mod=998244353;
ll c,T,a,b,k;
bool iszhishu(ll num){
    for(ll i=2;i*i<=num;i++){
        if(num%i==0) return 0;
    }
    return 1;
}
ll erfen(ll x,ll y,ll xx,ll yy){
    if(x==y) return x;
    if(x>y){
        return erfen(x,y+yy,xx,yy);
    }
    //cout<<x+xx<<'\n';
    return erfen(x+xx,y,xx,yy);
}
void solve(){
    if(a%b==0){
        cout<<a<<'\n';
        return;
    }
    if(b*2<a&&iszhishu(k)){
        cout<<k*2<<'\n';
        return;
    }
    ll ans=a*b;
    for(ll i=1;a+i<=a*b;i++){

        //cout<<i<<'\n';
        if((a+i)%(b+i)==0){
            ans=min(ans,a+i);
            cout<<ans<<'\n';
            return;
        }
        //cout<<1<<endl;
        ans=min(ans,erfen(a+i,b+i,a+i,b+i));
        //cout<<2<<endl;
    }
    cout<<ans;
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        k=(a-b);
        if(k==0){
            cout<<a<<'\n';
            continue;
        }
        else if(k==1){
            cout<<a*b<<'\n';
            continue;
        }
        else{
            solve();
        }
    }
    return 0;
}
