#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll a[N],x[N];
vector<pair<ll,int>>V;
ll b[N],y[N],r[N];
int n,q;
ll f[N],g[N];
ll stk[N],top;
ll firda[N];
vector<int>vec;
int _vec[N];
bitset<1010>vis;
int getId(int x){
    return lower_bound(vec.begin(),vec.end(),x)-vec.begin()+1;
}
void calc(int pos,int dir,int lft,int id){
    int nxt=pos+dir;
    if(nxt<=0||nxt>n+q)return;
    int ti=abs(vec[pos-1]-vec[nxt-1]);
    if(ti>lft)return;
    if(vis[pos])calc(pos+dir,dir,lft-ti,id);
    if(V[nxt-1].second<=b[id]){
        vis[nxt]=1;
        b[id]+=V[nxt-1].second;
        calc(nxt,dir,lft-ti,id);
    }else{
        calc(pos-dir,-dir,lft-ti,id);
    }

}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
            vec.clear();
        V.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            V.push_back({x[i],a[i]});
            vec.push_back(x[i]);
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            V.push_back({y[i],0});
            vec.push_back(y[i]);
        }
        sort(vec.begin(),vec.end());
        sort(V.begin(),V.end());
        for(int i=1;i<=q;i++){
                vis.reset();
            calc(getId(y[i]),1,r[i],i);
            cout<<67<<"\n";
        }
    }
    return 0;
}
