#include<bits/stdc++.h>
using namespace std;
const int N=500010; int a[N],x[N],lg[N]; long long pre[N];
struct ST {
    long long mx[22][N];
    void init(int n) {
        for(int i=1;(1<<i)<=n;i++)
            for(int j=1;j+(1<<i)-1<=n;j++)
                mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
    }
    long long query(int l,int r) {
        int k=lg[r-l+1];
        return max(mx[k][l],mx[k][r-(1<<k)+1]);
    }
}st1,st2;
long long read() {
    bool sgn=false; long long x=0; char ch=getchar_unlocked();
    while(!isdigit(ch)) sgn|=(ch=='-'),ch=getchar_unlocked();
    while(isdigit(ch)) x=x*10+ch-'0',ch=getchar_unlocked();
    return (sgn?-x:x);
}
/*void write(long long x) {
    int a[25],top=0;
    do a[top++]=x%10,x/=10; while(x);
    while(top--) putchar_unlocked(a[top]+'0');
}*/
void solve() {
    int n,q; n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++) st1.mx[0][i]=a[i]-pre[i-1],st2.mx[0][i]=a[i]+pre[i];
    st1.init(n),st2.init(n);
    while(q--) {
        int y; long long b,t; b=read(),y=read(),t=read();
        int p=upper_bound(x+1,x+n+1,y)-x,q=p-1; bool d=true;
        while(true) {
            //cout<<b<<' '<<p<<' '<<q<<' '<<t<<' '<<d<<'\n';
            if(b<a[p]&&b<a[q]) break;
            if(d) {
                if(x[p]-y>t||p==n+1) break;
                int l=p,r=n,ans=n+1;
                //cout<<st1.query(p,n)<<' '<<a[p]-pre[p-1]<<'\n';
                while(l<=r) {
                    int mid=(l+r)>>1;
                    if(b-pre[p-1]<st1.query(p,mid)) ans=mid,r=mid-1;
                    else l=mid+1;
                }
                int fst=upper_bound(x+1,x+n+1,y+t)-x-1;
                //cout<<fst<<' '<<ans<<'\n';
                if(fst<ans) {
                    b+=pre[fst]-pre[p-1];
                    break;
                }
                if(ans==n+1) {
                    b+=pre[n]-pre[p-1];
                    break;
                }
                b+=pre[ans-1]-pre[p-1],t-=(x[ans]-y),y=x[ans],p=ans;
            }
            else {
                if(y-x[q]>t||!q) break;
                int l=1,r=q,ans=0;
                while(l<=r) {
                    int mid=(l+r)>>1;
                    if(b+pre[q]<st2.query(mid,q)) ans=mid,l=mid+1;
                    else r=mid-1;
                }
                int fst=lower_bound(x+1,x+n+1,y-t)-x;
                //cout<<fst<<' '<<ans<<'\n';
                if(fst>ans) {
                    b+=pre[q]-pre[fst-1];
                    break;
                }
                if(!ans) {
                    b+=pre[q];
                    break;
                }
                b+=pre[q]-pre[ans],t-=(y-x[ans]),y=x[ans],q=ans;
            }
            d=!d;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    for(int i=2;i<=N-10;i++) lg[i]=lg[i>>1]+1;
    int c,t; c=read(),t=read();
    while(t--) solve();
    return 0;
}
/*
0 1
6 6
2 2 30 8 30 1
-6 -4 -2 0 2 4
20 -7 4
20 -7 5
20 -7 6
19 -7 1000
20 -7 1000
21 -7 1000

24 24 24 23 24 25

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
