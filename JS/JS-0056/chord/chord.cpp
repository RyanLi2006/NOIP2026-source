#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pll pair<long long,long long>

const int N=1e5+9;
const int MOD=998244353;

void chkmin(ll &x,ll y){x=(x>y?y:x);}
ll a,b;
ll get(ll p){
    ll x=p-(b%p);
    return (a+x)*(b+x)/p;
}
void Mian(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    if(a>b) swap(a,b);
    ll ans=a*b/__gcd(a,b);
    for(ll i=1;i*i<=b-a;++i)
        if((b-a)%i==0) chkmin(ans,get(i)),chkmin(ans,get((b-a)/i));
    cout<<ans<<'\n';
}
void Mianclr(){

}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int T=1,c=0; cin>>c>>T;
    while(T--){
        Mianclr();
        Mian();
    }
}
