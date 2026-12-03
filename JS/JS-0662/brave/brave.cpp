#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],n,q;
bool vis[500005];
void work(){
    map<ll,ll>mp;
    cin>>n>>q;
    ll mx=LLONG_MIN,mn=LLONG_MAX;
    for(ll i=1;i<=n;i++)
        cin>>a[i];
    for(ll i=1,sr;i<=n;i++)
        cin>>sr,mp[sr]=i,mn=min(mn,sr),mx=max(mx,sr);
    while(q--){
        memset(vis,0,sizeof vis);
        ll b,y,r;
        cin>>b>>y>>r;
        ll f=1;
        bool flag=true;
        while(r--){
            y+=f;
            if(mp[y])
                if(b>=a[mp[y]]&&vis[mp[y]]==false)b+=a[mp[y]],flag=true;
                else if(!flag)break;
                else f=-f,flag=false;
            if(f==1&&y>mx)break;
            if(f==-1&&y<mn)break;
        }
        cout<<b<<"\n";
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--)
        work();
    return 0;
}
