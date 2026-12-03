#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
const int inf=2e9;
struct node{
    int aa,bb;
}arr[maxn];
int c,t,n,q,a[maxn],x[maxn],b,y,r,vis[maxn];
vector<int>path;
vector<int>power;
int place(int zb){
    int l=1,r=n,mid,res=0;
    while(l<=r){
        mid=(l+r)/2;
        if(x[mid]<zb){
            res=mid;
            l=mid+1;
        }else r=mid-1;
    }
    return res;
}
int dist(int xx,int yy){
    return abs(x[xx]-x[yy]);
}
bool cmp(node xx,node yy){
    return xx.bb<yy.bb;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c<=9){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++)cin>>arr[i].aa;
            for(int i=1;i<=n;i++)cin>>arr[i].bb;
            sort(arr+1,arr+n+1,cmp);
            for(int i=1;i<=n;i++)a[i]=arr[i].aa;
            for(int i=1;i<=n;i++)x[i]=arr[i].bb;
            x[0]=-inf;
            while(q--){
                while(!path.empty())path.pop_back();
                while(!power.empty())power.pop_back();
                for(int i=1;i<=n;i++)vis[i]=0;
                cin>>b>>y>>r;
                int id=place(y),pw=b;
                int lp=id+1,rp=id,dir=1;
                while(1){
                    if(id+dir>n||id+dir<1)break;
                    if(vis[id+dir]>=2)break;
                    path.push_back(id+dir);
                    vis[id+dir]++;
                    if(pw>=a[id+dir]){
                        pw+=a[id+dir];
                        id+=dir;
                        lp=min(lp,id);
                        rp=max(rp,id);
                    }else{
                        if(dir==1)id=lp;
                        if(dir==-1)id=rp;
                        dir=-dir;
                    }
                    power.push_back(pw);
                }
                int ans=b,rm=r+(y-x[place(y)]),cur=place(y);
                for(int i=0;i<path.size();i++){
                    int v=path[i];
                    if(rm>=dist(v,cur)){
                        rm-=dist(v,cur);
                        ans=power[i];
                        cur=v;
                    }else break;
                }
                cout<<ans<<" ";
            }
            cout<<endl;
        }
    }
}