#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5;
int n,q;
int a[N],x[N];
bool vis[N];
int pre[N];
int need[N];

void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++) {
        cin>>x[i];
    }
    a[0]=0;
    x[0]=-1e18;
    n++;
    a[n]=0;
    x[n]=1e18;
    while(q--) {
        int b,y,tim;
        cin>>b>>y>>tim;
        for(int i=0;i<=n;i++) vis[i]=false;
        int l=upper_bound(x,x+1+n,y)-x-1;
        int r=l+1;
        bool right=true;
        int now=y;
        int ft=b;
        while(tim>=0) {
            int pos,id;
            if(right) {
                id=r;
                pos=x[r];
            }
            else {
                id=l;
                pos=x[l];
            }
            int dis=abs(pos-now);
            if(dis>tim) break;
            tim-=dis;
            now=pos;
            if(a[id]>ft) {
                if(vis[id]) break;
                vis[id]=true;
                right=!right;
            }
            else {
                ft+=a[id];
                if(right) r++;
                else l--;
            }
        }
        cout<<ft<<' ';
    }
    return ;
}

void solveB() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=1;i<=n;i++) {
        cin>>x[i];
    }
    a[0]=0;
    x[0]=-1e18;
    n++;
    a[n]=0;
    x[n]=1e18;
    while(q--) {
        int b,y,tim;
        cin>>b>>y>>tim;
        for(int i=0;i<=n;i++) vis[i]=false;
        int l=upper_bound(x,x+1+n,y)-x-1;
        int r=l+1;
        bool right=true;
        int now=y;
        int ft=b;
        while(tim>=0) {
            int pos,id;
            if(right) {
                id=r;
                pos=x[r];
            }
            else {
                id=l;
                pos=x[l];
            }
            int dis=abs(pos-now);
            if(dis>tim) break;
            tim-=dis;
            now=pos;
            if(a[id]>ft) {
                if(vis[id]) break;
                vis[id]=true;
                right=!right;
            }
            else {
                ft+=a[id];
                if(right) r++;
                else l--;
            }
            if(ft>=30) break;
        }
        if(ft>=30) {
            if(right) {
                int id=upper_bound(x,x+n+1,now+tim)-x-1;
                if(id>=r) ft+=(pre[id]-pre[r-1]);
                // cerr<<pre[3]-pre[2];
            }
            else {
                int id=lower_bound(x,x+n+1,now-tim)-x;
                if(id<=l) ft+=pre[l]-pre[id-1];
            }
        }
        cout<<ft<<' ';
    }
    return ;
}

void solveC() {
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        need[i]=max(need[i-1],a[i]-pre[i-1]);
    }
    for(int i=1;i<=n;i++) {
        cin>>x[i];
    }
    while(q--) {
        int b,y,r;
        cin>>b>>y>>r;
        int pos=upper_bound(need+1,need+1+n,b)-need-1;
        int can=upper_bound(x+1,x+1+n,y+r)-x-1;
        cout<<b+pre[min(pos,can)]<<' ';
    }
    return ;
}

signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) {
        if(10<=c&&c<=12) solveB();
        else if(15<=c&&c<=17) solveC();
        else solve();
        cout<<'\n';
    }
    return 0;
}