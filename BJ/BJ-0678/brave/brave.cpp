#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t,n,q,x[1000001],a[1000001],b,y,r,d,vis[1000001],f,s[1000001];
bool vis2[35][200001][3];
map<int,int>mp;
vector<int>v1;
vector<pair<pair<int,int>,int> >v2;
int lst(int y){
    for(int i=y-1;i;i--)if(!vis[i]&&x[i]<y)return i;
    return 0;
}
int nxt(int y){
    for(int i=y+1;i<=n;i++)if(!vis[i]&&x[i]>y)return i;
    return n+1;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    while(t--){
        cin>>n>>q,x[0]=-1e18,x[n+1]=1e18,f=1;
        for(int i=1;i<=n;i++)cin>>a[i],f=a[i]>30?0:f,s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int p=lower_bound(x+1,x+n+1,y)-x,cnt=0;
            if(a[p-1]>b&&a[p]>b){
                cout<<b<<" ";
                continue;
            }
            v1.clear(),v2.clear();
            d=1,r-=abs(x[p]-y);
            if(r>=0){
                if(a[p]>b)d=-d;
                else if(!vis[p])vis[p]=1,v1.push_back(p),b+=a[p];
                if(f&&b<30)vis2[b][p][d+1]=1,v2.push_back({{b,p},d+1});
                for(;;){
                    int tp=p;
                    p+=d,r-=abs(x[p]-x[tp]);
                    if(r<0||p<1||p>n)break;
                    if(f&&b<30&&vis2[b][p][d+1])break;
                    if(a[p]>b)d=-d;
                    else if(!vis[p])vis[p]=1,v1.push_back(p),cnt++,b+=a[p];
                    if(cnt>=n)break;
                    if(f&&b<30)vis2[b][p][d+1]=1,v2.push_back({{b,p},d+1});
                }
            }
            cout<<b<<" ";
            for(int i:v1)vis[i]=0;
            for(auto i:v2)vis2[i.first.first][i.first.second][i.second]=0;
        }
        cout<<"\n";
    }
    return 0;
}
//20
