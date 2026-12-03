#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+6,LOG=20;
int C,n,Q,a[N],x[N],s[N],st[N][LOG],st2[N][LOG],res[N];
struct Query {
    int a,x,t,id;
}q[N];
int query (int l,int r) {
    int k=__lg(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int query2 (int l,int r) {
    int k=__lg(r-l+1);
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
int get_nx(int v,int p,int dir) {
    //找到下一个满足v+s[i-1]-s[p-1]<a[i]的点
    //v-s[p]为定值，a[i]-s[i]为可预处理值
    //建立st表logn完成，找到a[i]-s[i]在区间中的最大值即可
    //反之找到下一个满足v+s[p]-s[i]<a[i]的点
    //v+s[p]为定值，a[i]+s[i]为可预处理值
    //同理建立st表
    if (dir==1) {
        int l=p,r=n+1,ans=n+1;
        while (l<=r) {
            int mid=(l+r)>>1;
            if (query(p,mid)<=v-s[p-1]) l=mid+1; else r=mid-1,ans=mid;
        }
        return ans;
    }else {
        int l=0,r=p,ans=0;
        //cout<<v<<" "<<a[p]<<"\n";
        while (l<=r) {
            int mid=(l+r)>>1;
            //cout<<query2(mid,p)<<" "<<mid<<" "<<p<<" "<<v+s[p]<<"\n";
            if (query2(mid,p)<=v+s[p]) r=mid-1; else l=mid+1,ans=mid;
        }
        return ans;
    }
}
void Solve () {
    cin>>n>>Q;
    a[0]=1e18,a[n+1]=1e18;
    s[0]=1e18;
    for (int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
    s[n+1]=s[n]+a[n+1];
    for (int i=0;i<=n+1;++i) st[i][0]=a[i]-(i>0?s[i-1]:0),st2[i][0]=a[i]+s[i];
    for (int j=1;j<LOG;++j) for (int i=0;i<=n+1;++i) st[i][j]=max(st[i][j-1],st[min(i+(1<<(j-1)),n)][j-1]);
    for (int j=1;j<LOG;++j) for (int i=0;i<=n+1;++i) st2[i][j]=max(st2[i][j-1],st2[min(i+(1<<(j-1)),n)][j-1]);
    for (int i=1;i<=n;++i) cin>>x[i];
    x[0]=-1e18,x[n+1]=1e18;
    for (int i=1;i<=Q;++i) cin>>q[i].a>>q[i].x>>q[i].t,q[i].id=i;
    sort(q+1,q+Q+1,[](const Query &a,const Query &b){return a.x<b.x;});
    for (int i=1,j=0,k=0;i<=Q;i=j+1,++k) {
    	j=i-1;
        while (j<Q && q[j+1].x<=x[k+1]) ++j;
        //i~j->x[k]~x[k+1]
        for (int t=i;t<=j;++t) q[t].t-=x[k+1]-q[t].x,q[t].x=x[k+1];
        for (int t=i;t<=j;++t) {
            int l=k,r=k+1,now=k+1,dir=1,val=q[t].a,w=q[t].t;
            while (w>=0 && (val>=a[l] || val>=a[r])) {
                //下一个会导致折返的点nx,l,r未加
                int nx=get_nx(val,now,dir);
                //if (q[i].id==4) cout<<val<<" "<<nx<<" "<<w<<"\n";
                if (dir==1) {
                    if (x[nx]-x[now]>w) {
                        int nx=upper_bound(x+1,x+n+1,x[now]+w)-x-1;//<=
                        val+=s[nx]-s[now-1]; w=0; 
                        break;
                    }else {
                        val+=s[nx-1]-s[now-1];
                        dir=-dir; w-=x[nx]-x[now];
                        r=nx; w-=x[nx]-x[l]; now=l;
                        if (w<0) break; 
                    }
                }else {
                    if (x[now]-x[nx]>w) {
                        int nx=lower_bound(x+1,x+n+1,x[now]-w)-x;//>=
                        val+=s[now]-s[nx-1]; w=0;
                        break;
                    }else {
                        val+=s[now]-s[nx];
                        dir=-dir; w-=x[now]-x[nx];
                        l=nx; w-=x[r]-x[nx]; now=r;
                    }
                }
            }
            res[q[t].id]=val;
        }
    } 
    for (int i=1;i<=Q;++i) cout<<res[i]<<" \n"[i==Q];
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1; cin>>C>>T;
    while (T--) Solve();
    return 0;
}