#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<ll,ll> >v;
ll a,b,ans,cnt2,cnt3;
ll lcm(ll x,ll y){ return x*y/__gcd(x,y); }
ll qp(ll x,ll y){
    ll ans=1;
    for(int i=1;i<=y;i++)ans*=x;
    return ans;
}
ll DFS(ll now,ll s){
    if(now==v.size()){
        cnt3=(b/s+(b%s>0))*s;cnt2=cnt3-b+a;
        return lcm(cnt2,cnt3);
    }
    ll cnt=1e18;
    for(int i=0;i<=v[now].second;i++)cnt=min(cnt,DFS(now+1,s*qp(v[now].first,i)));
    return cnt;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll t,c,cnt,cnt2;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0)cout<<b<<"\n";
        else{
            cnt=b-a;ans=b%cnt;
            v.clear();
            for(ll i=2;i*i<=cnt;i++){
                if(cnt%i==0){
                   cnt2=0;
                   while(cnt%i==0){
                       cnt/=i;
                       cnt2++;
                   }
                   v.push_back({i,cnt2});
                }
            }
            if(cnt>1)v.push_back({cnt,1});
            cout<<min(DFS(0,1),lcm(a,b))<<"\n";
        }
    }
    return 0; 
}
//rp++;