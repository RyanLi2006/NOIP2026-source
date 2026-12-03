#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=5005;
const ll Mod=1e9+7;
ll c,t;
ll n,p;
ll a[N];
map<string,ll> mp;
ll qpow(ll base,ll b){
    ll res=1;
    while(b){
        if(b&1)res=(res*base)%Mod;
        base=(base*base)%Mod;
        b>>=1;
    }
    return res;
}
void dfs(ll pos,ll maxpos,string s){
    if(pos>maxpos)return;
    string tmp;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                tmp=s;
                for(int j=l;j<=r;j++){
                    tmp[j-1]=(char)i+'0';
                }
                dfs(pos+1,maxpos,tmp);
                ll sth=0;
                for(int j=0;j<(int)tmp.size();j++){
                    sth=(sth+tmp[j]-'0')%Mod;
                }
                mp[tmp]=qpow(p,sth);
                // cout<<tmp<<" "<<mp[tmp]<<'\n';
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int kkk=1;kkk<=t;kkk++){
        cin>>n>>p;mp.clear();
        string s;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)s=s+(char)(a[i]+'0');
        string tmp=s;
        ll sth=0;
        for(int j=0;j<(int)tmp.size();j++){
            sth=(sth+tmp[j]-'0')%Mod;
        }
        mp[tmp]=qpow(p,sth);
        // cout<<tmp<<" "<<mp[tmp]<<'\n';
        dfs(1,n,s);
        ll ans=0;
        for(auto i:mp){
            ans+=i.second;
        }
        cout<<ans<<'\n';
    }
    return 0;
}