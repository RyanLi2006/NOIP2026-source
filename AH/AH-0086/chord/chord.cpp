#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,c,t,ans;
ll gcd(ll x,ll y){
    if(x<y)swap(x,y);
    while(y){
        x=x%y;
        if(x<y)swap(x,y);
    }
    return x;
}
vector<pair<int,int> >vc;
void dfs(int i,ll s){
    if(i==vc.size()){
        ll aa=s*(a/s+1),bb=aa-a+b;
        ans=min(ans,aa*bb/s);
        //cout<<vc.size()<<'\n';
        return;
    }
    dfs(i+1,s);
    for(int j=1;j<=vc[i].second;j++){
        s*=vc[i].first;
        dfs(i+1,s);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        map<int,int>mp;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ll dis=b-a,mx=floor(sqrt(dis))+1;
        for(int i=2;dis>1&&i<=mx;i++){
            while(dis%i==0){
                dis/=i;
                ++mp[i];
            }
        }
        if(dis>1)++mp[dis];
      //  cout<<dis<<'\n';
        vc.clear();
        for(auto y:mp)vc.push_back({y.first,y.second});
        ans=a*b/gcd(a,b);
        dfs(0,1);
        cout<<ans<<'\n';
    }
}
