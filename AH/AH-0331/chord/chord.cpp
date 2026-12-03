#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=12;
int c,t;
ll a,b;
ll ggcd(ll x,ll y){
    if(y==0) return x;
    else return ggcd(y,x%y);
}
ll solve(ll a,ll b){
    int p[maxn];
    if(a>b) swap(a,b);
    ll x=b-a,cnt=0;
    if((x==0)||(a==1)){
        return b;
    }
    else if(x==1){
        return a*b;
    }
    for(int i=2;i*i<=x;++i){
        //if(a==900000001)cout<<x<<' '<<i<<endl;
        if(x%i==0){
            p[++cnt]=i;
            //if(a==900000001)cout<<"p"<<cnt<<'='<<p[cnt]<<endl;
            while(x%i==0){
                x/=i;
            }
        }
    }
    if(x!=1){
        p[++cnt]=x;
    }
    ll ans=LONG_LONG_MAX;
    for(int i=1;i<=cnt;++i){
        //if(a==900000001)cout<<i<<' '<<p[i]<<endl;
        ll y=a/p[i];
        if(p[i]*y<a) ++y;
        //ll tmp=p[i]*y;
        //tmp=tmp/ggcd(tmp,tmp+b-a)*(tmp+b-a);
        y=solve(y,y+(b-a)/p[i]);
        ans=min(ans,y*p[i]);
    }
    //cout<<ans<<' '<<ggcd(ans,ans+b-a)<<' '<<ans+b-a<<endl;
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        cout<<solve(a,b)<<endl;
        //cout<<endl;
    }
    return 0;
}