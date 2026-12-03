#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 5;
int n,q;
int a[maxn];
int x[maxn];
int sum[maxn];
int stL[maxn][30];
int stR[maxn][30];
int Log[maxn];
inline void init () {
    for(int i=1;i<=n;++i) stR[i][0]=sum[i]-2*sum[i-1];
    for(int i=1;i<=n;++i) stL[i][0]=2*sum[i]-sum[i-1];
    for(int j=1;j<30;++j) {
      for(int i=1;i+(1<<j)-1<=n;++i) {
        stL[i][j]=max(stL[i][j-1],stL[i+(1<<(j-1))][j-1]);
        stR[i][j]=max(stR[i][j-1],stR[i+(1<<(j-1))][j-1]);
      }
    }
}
inline int solveL (int l,int r) {
    int m=Log[r-l+1];
    return max(stL[l][m],stL[r-(1<<m)+1][m]);
}
inline int solveR (int l,int r) {
    int m=Log[r-l+1];
    return max(stR[l][m],stR[r-(1<<m)+1][m]);
}
inline int Find (int p) {
    int l=0,r=n;
    while(l<r) {
        int mid=(l+r+1)>>1;
        if(x[mid]<=p) l=mid;
        else r=mid-1;
    }
    return l;
}
inline int FindL (int p) {
    int l=0,r=n;
    while(l<r) {
        int mid=(l+r+1)>>1;
        if(x[mid]<p) l=mid;
        else r=mid-1;
    }
    return l;
}
inline void Main () {
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>x[i];
    sum[0]=x[0]=-2e15; x[n+1]=2e15;
    for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    init();
    while(q--) {
        int b,y,s;
        cin>>b>>y>>s;
        int d=Find(y);
        int L=d+1,R=d;
        int suml=b,sumr=b;
        while(s>0) {
            int l=d+1,r=Find(y+s)+1;
            while(l<r) {
                int mid=(l+r)>>1;
                if(sumr-sum[d]<solveR(d+1,mid)) r=mid;
                else l=mid+1;
            }
            s-=2*(x[r]-y);
            if(r-1>d) {
                suml+=sum[r-1]-sum[R];
                R=r-1;
            }
            if(s<=0) break;
            l=FindL(y-s),r=d;
            while(l<r) {
                int mid=(l+r+1)>>1;
                if(suml+sum[d]<solveL(mid,d)) l=mid;
                else r=mid-1;
            }
            if(l+1==L) break;
            s-=2*(y-x[l]);
            sumr+=sum[L-1]-sum[l];
            L=l+1;
            if(s<=0) break;
        }
        cout<<suml+sumr-b<<' ';
    }
    cout<<'\n';
    return ;
}
signed main () {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<maxn;++i) Log[i]=Log[i/2]+1;
    int c,T=1;
    cin>>c>>T;
    while(T--) {
        Main ();
    }
    return 0;
}
//2.5h
//Angery Bear!
