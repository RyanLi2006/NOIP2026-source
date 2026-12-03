#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,T,n,q,f,vis[500010];
struct node{
    int x,d;
}a[500010];
struct node1{
    int b,y,t;
}b[500010];
int find(int x){
    int l=1,r=n,ans=1;
    while(l<=r){
        int mid=l+r>>1;
        if(a[mid].x>=x){
            ans=mid;
            r=mid-1;
        }else l=mid+1;
    }
    return ans;
}
int fight(int i){
    if(b[i].y>=a[n].x) return b[i].b;
    bool d=1;
    int l=1,r=n,j;
    bool fl=0,fr=0;
    memset(vis,0,sizeof(vis));
    int k=find(b[i].y);
    if(abs(a[k].x-b[i].y)>b[i].t) return b[i].b;
    b[i].t-=(a[k].x-b[i].y);
    b[i].y=a[k].x;
    if(a[k].d>b[i].b){
        if(k==1 || b[i].b<a[k-1].d) return b[i].b;
        d=0;
    }
    else{
        b[i].b+=a[k].d,vis[k]=1;
        if(k==l) fl=1;
        if(k==r) fr=1;
        j=k;
    }
    while(j>=l && j<=r){
        if(b[i].b<a[j-1].d && b[i].b<a[j+1].d) break;
        if(j<=l && d==0) break;
        if(j>=r && d==1) break;
        if(b[i].t==0) break;
        if(fl) l++,fl=0;
        if(fr) r--,fr=0;
        int nxt=j;
        if(d==0) nxt--;
        else nxt++;
        if(abs(a[j].x-a[nxt].x)>b[i].t) break;
        if(vis[nxt]){
            j=nxt;
            b[i].t-=abs(a[j].x-a[nxt].x);
            continue;
        }
        if(b[i].b<a[nxt].d) d=(d+1)%2;
        else {
            b[i].b+=a[nxt].d,vis[nxt]=1;
            if(nxt==l) fl=1;
            if(nxt==r) fr=1;
            b[i].t-=abs(a[j].x-a[nxt].x);
            j=nxt;
        }
    }
    return b[i].b;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>cc>>T;
    while(T--){
        cin>>n>>q;
        int l=1,r=n;
        f=0;
        for(int i=1;i<=n;i++) cin>>a[i].d;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        for(int i=1;i<=q;i++){
            cin>>b[i].b>>b[i].y>>b[i].t;
        }
        for(int i=1;i<=q;i++){
            cout<<fight(i)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
