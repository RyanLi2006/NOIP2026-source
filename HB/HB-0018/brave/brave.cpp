#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],pre[500005],nxt[500005];
int tr1[2000005],tr2[2000005];
template<typename T> inline T maxk(T x,T y){if(x>y)return x;return y;}
template<typename T> inline T mink(T x,T y){if(x>y)return y;return x;}
void build1(int p,int l,int r){
    if(l==r){
        tr1[p]=a[l]-pre[l-1];
        return;
    }
    int mid=(l+r)>>1;
    build1(p<<1,l,mid);
    build1(p<<1|1,mid+1,r);
    tr1[p]=maxk(tr1[p<<1],tr1[p<<1|1]);
}
void build2(int p,int l,int r){
    if(l==r){
        tr2[p]=a[l]-nxt[l+1];
        return;
    }
    int mid=(l+r)>>1;
    build2(p<<1,l,mid);
    build2(p<<1|1,mid+1,r);
    tr2[p]=maxk(tr2[p<<1],tr2[p<<1|1]);
}
int query1(int p,int s,int t,int l,int x){
    if(s==t){
        if(tr1[p]>x)return s;
        else return s+1;
    }
    int mid=(s+t)>>1;
    if(l<=mid&&tr1[p<<1]>x){
        int res=query1(p<<1,s,mid,l,x);
        if(res<=mid)return res;
    }
    return (tr1[p<<1|1]>x)?query1(p<<1|1,mid+1,t,l,x):n+1;
}
int query2(int p,int s,int t,int r,int x){
    if(s==t){
        if(tr2[p]>x)return s;
        else return s-1;
    }
    int mid=(s+t)>>1;
    if(r>mid&&tr2[p<<1|1]>x){
        int res=query2(p<<1|1,mid+1,t,r,x);
        if(res>mid)return res;
    }
    return (tr2[p<<1]>x)?query2(p<<1,s,mid,r,x):0;
}
int solve2(int xx,int st,int en,int s,int t);
int solve1(int xx,int st,int en,int s,int t){
    if(en>n||!t||(a[en]>s&&a[st]>s))return s;
    int r1=query1(1,1,n,en,s-pre[en-1]);
    int r2=upper_bound(x+1,x+1+n,xx+t)-x-1;
    if(r2<r1)return (r2>=en)?s+pre[r2]-pre[en-1]:s;
    return solve2(x[r1],st,r1,s+pre[r1-1]-pre[en-1],t-x[r1]+xx);
}
int solve2(int xx,int st,int en,int s,int t){
    if(st<=0||!t||(a[en]>s&&a[st]>s))return s;
    int l1=query2(1,1,n,st,s-nxt[st+1]);
    int l2=lower_bound(x+1,x+1+n,xx-t)-x;
    if(l2>l1)return (l2<=st)?s+nxt[l2]-nxt[st+1]:s;
    return solve1(x[l1],l1,en,s+nxt[l1+1]-nxt[st+1],t-xx+x[l1]);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
        nxt[n+1]=0;
        for(int i=n;i;i--)nxt[i]=nxt[i+1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        build1(1,1,n);
        build2(1,1,n);
        while(q--){
            int s,y,z;
            cin>>s>>y>>z;
            int en=upper_bound(x+1,x+1+n,y)-x;
            int st=en-1;
            cout<<solve1(y,st,en,s,z)<<" ";
        }
        cout<<endl;
    }
    return 0;
}