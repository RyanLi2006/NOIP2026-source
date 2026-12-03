#include <bits/stdc++.h>
#define size 10000
#define int long long
using namespace std;
const int N=6e5+5;
const int M=1e6+5;
int n,q,c,t;
int vis[M],dis[M],dfn[M];
int minn(int a,int b){
    if(a<b) return a;
    return b;
}
int maxx(int a,int b){
    if(a>b) return a;
    else return b;
}
struct node{
    int val,pos;
}a[M];
void sol1(int b,int y,int r){
    for(int i=1;i<=n;i++) vis[i]=0;
    int now=b;
    int used=0;
    int sst=0;
    int st=0;
    for(int i=1;i<=n-1;i++){
        if(a[i].pos<y&&a[i+1].pos>y){
            sst=i;
            break;
        }
    }
    if(y>a[n].pos){
        cout<<now<<" ";
        return;
    }
    for(int i=sst+1;i<=n;i++){
        used=a[i].pos-y;
        if(used>r){
            cout<<now<<" ";
            return;
        }
        if(now>=a[i].val){
            now+=a[i].val;
            vis[i]=1;
        }
        else{
            st=i;
            break;
        }
    }
    if(st==sst){
        cout<<now<<" ";
        return;
    }
    int left=r-used;
    int use2=0;
    if(left<=0){
        cout<<now<<" ";
        return;
    }
    for(int i=st-1;i>=1;i--){
        if(vis[i]==1) continue;
        use2=a[st].pos-a[i].pos;
        if(use2>left) break;
        if(now>=a[i].val) now+=a[i].val;
        else{
            cout<<now<<" ";
            return;
        }
    }
    cout<<now<<" ";
}
void sol2(int b,int y,int r){
    int now=b;
    int used=0;
    int sst=0;
    int st=0;
    for(int i=1;i<=n-1;i++){
        if(a[i].pos<y&&a[i+1].pos>y){
            sst=i;
            break;
        }
    }
    if(y>a[n].pos){
        cout<<now<<" ";
        return;
    }
    for(int i=sst+1;i<=n;i++){
        used=a[i].pos-y;
        if(used>r){
            cout<<now<<" ";
            return;
        }
        if(now>=a[i].val){
            now+=a[i].val;
            vis[i]=1;
        }
        else{
            st=i;
            break;
        }
    }
    if(st==sst){
        cout<<now<<" ";
        return;
    }
    cout<<now<<" ";
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i].val;
    for(int i=1;i<=n;i++) cin>>a[i].pos;
    for(int i=1;i<=n;i++) dis[a[i].pos+N]=a[i].val;
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        //if(c>=10&&c<=12) 
        if(c>=15&&c<=17) sol2(b,y,r);
        else sol1(b,y,r);
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        solve();
        cout<<endl;
    }

    return 0;
}