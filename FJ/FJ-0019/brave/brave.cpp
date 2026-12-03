#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){char c=getchar();int ans=0,f=1;while(c<48||c>57) (c==45?f=-1:1),c=getchar();while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();return ans*f;}
const int N=5e5+10;
int a[N],b[N],n,q,s[N];
void print(int x){if (x>9) print(x/10);putchar(x%10^48);}
struct st{
    int f[N][21];
    inline void build(int op){
        for (int i=1;i<=n;i++) f[i][0]=(op==0?a[i]+s[i]:a[i]-s[i-1]);
        for (int j=1;j<=20;j++) for (int i=1;i+(1<<j)-1<=n;i++) f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
    }
    inline int get(int l,int r){
        int k=__lg(r-l+1);
        return max(f[l][k],f[r-(1<<k)+1][k]);
    }
}t1,t2;
inline int get1(int l,int r,int x,int op){
    if (op==1){
        int tmpl=l,pos=n+1;
        while(l<=r){int mid=l+r>>1;if (t2.get(tmpl,mid)>x) pos=mid,r=mid-1;else l=mid+1;}
        return pos-1;
    }
    else{
        int tmpr=r,pos=0;
        while(l<=r){int mid=l+r>>1;if (t1.get(mid,tmpr)>x) pos=mid,l=mid+1;else r=mid-1;}
        return pos+1;
    }
}
inline int get2(int l,int r,int x,int op){
    if (op==1){
        int tmpl=l,pos=-1;
        while(l<=r){int mid=l+r>>1;if (b[mid]-b[tmpl]<=x) pos=mid,l=mid+1;else r=mid-1;}
        return pos;
    }
    else{
        int tmpr=r,pos=-1;
        while(l<=r){int mid=l+r>>1;if (b[tmpr]-b[mid]<=x) pos=mid,r=mid-1;else l=mid+1;}
        return pos;
    }
}
unordered_map<int,int>vis;
int cnt=0;
inline void solve(int y,int x,int t){
    int ans=0,l,r,fl=1;
    vis.clear();
    l=lower_bound(b+1,b+n+1,x)-b,r=l;
    if (l>n) return print(y),putchar(32),void();
    t-=b[l]-x;
    if (t<0) return print(y),putchar(32),void();
    if (y<a[l]){
        if (y<a[l-1]||l==1) return print(y),putchar(32),void();
        t-=b[l]-b[l-1];
        if (t<0) return print(y),putchar(32),void();
        ans+=a[--l],r--;
        fl^=1;
    }
    else ans+=a[l];
    bool fll=1;
    while(1){
        // cout <<l<<" "<<r<<" "<<t<<endl;
        if (fl){
            if (!fll) t-=b[r]-b[l-1];fll=0;
            if (t<=0) break;
            int nx=get1(r+1,n,-s[l-1]+y,1);
            // cout <<nx<<endl;
            if (nx==r&&vis[r]>1) break;
            if (nx==r) vis[r]++;
            if (b[nx]-b[r]<=t) t-=b[nx]-b[r],ans+=s[nx]-s[r];
            else{
                int pos=get2(r,n,t,1);
                // cout <<pos<<endl;
                if (pos!=-1) ans+=s[pos]-s[r];
                break;
            }
            if (nx==n) break;
            t-=b[nx+1]-b[nx];
            if (t<=0) break;
            r=nx;
        }
        else{
            if (!fll) t-=b[r+1]-b[l];fll=0;
            if (t<=0) break;
            int nx=get1(1,l-1,s[r]+y,0);
            if (nx==l&&vis[l]>1) break;
            if (nx==l) vis[l]++;
            if (b[l]-b[nx]<=t) t-=b[l]-b[nx],ans+=s[l-1]-s[nx-1];
            else{
                int pos=get2(1,l,t,0);
                if (pos!=-1) ans+=s[l-1]-s[pos-1];
                break;
            }
            if (nx==1) break;
            t-=b[nx]-b[nx-1];
            if (t<=0) break;
            l=nx;
        }
        fl^=1;
    }
    print(ans+y),putchar(32);
}
inline void solve(){
    n=read(),q=read();
    for (int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
    for (int i=1;i<=n;i++) b[i]=read();
    t1.build(0),t2.build(1);
    while(q--){
        int x=read(),y=read(),t=read();
        solve(x,y,t);
    }
    puts("");
}
/*
0 1
6 6
8 8 1 30 30 8 
-17 -12 -8 0 9 23 6 -11 22
6 -11 23
6 -11 24
5 -11 1000
6 -11 1000
7 -11 1000
*/
main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read();int T=read();
    while(T--) solve();
    return 0;
}