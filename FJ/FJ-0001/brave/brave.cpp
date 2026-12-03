#include<cstdio>
#include<algorithm>
#include<vector>
#define N 500005
using namespace std;

using ll=long long;
ll read() {
    ll x=0,t=1; char c=getchar();
    for(;c<'0'||c>'9';c=getchar()) if(c=='-') t=-1;
    for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
    return x*t;
}
void write(ll x) {
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
int cxk,T,n,q,a[N];
ll x[N],s[N],ans[N];
struct que {
    ll b; int l,r,id; ll t;
};
vector<que> qr[N],ql[N];
int top,st[N];
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cxk=read(),T=read();
    /*XJX:*/while(T--) {
        for(int i=1;i<=n;i++) ql[i].clear(),qr[i].clear();
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=q;i++) {
            int b=read(); ll y=read(),t=read();
            int p=lower_bound(x+1,x+n+1,y)-x;
            if(p==n+1||t<x[p]-y) {
                ans[i]=b; continue;
            }
            qr[p].push_back(que{b,p-1,p,i,t-(x[p]-y)});
        }
        while(1) {
            bool flag=0; top=0;
            for(int i=n;i>=1;i--) {
                // the smallest i satisfying b+s[i-1]-s[r-1]<a[i]
                while(top&&a[i]-s[i-1]>=a[st[top]]-s[st[top]-1]) top--;
                st[++top]=i;
                for(auto u:qr[i]) {
                    flag=1; int l=0,r=top;
                    while(l<r) {
                        int mid=(l+r+1)>>1;
                        if(u.b+s[st[mid]-1]-s[i-1]<a[st[mid]]) l=mid;
                        else r=mid-1;
                    }
                    int j=st[l];
                    if(l==0||u.t<x[j]-x[i]) {
                        int p=upper_bound(x+1,x+n+1,x[i]+u.t)-x-1;
                        ans[u.id]=u.b+s[p]-s[i-1];
                    } else {
                        u.b+=s[j-1]-s[i-1],u.t-=x[j]-x[i];
                        if(u.l==0||u.t<x[j]-x[u.l]) {
                            ans[u.id]=u.b;
                        } else {
                            ql[u.l].push_back(que{u.b,u.l,j,u.id,u.t-(x[j]-x[u.l])});
                        }
                    }
                }
                qr[i].clear();
            }
            top=0;
            for(int i=1;i<=n;i++) {
                // the biggest i satisfying b+s[l]-s[i]<a[i]
                while(top&&a[i]+s[i]>=a[st[top]]+s[st[top]]) top--;
                st[++top]=i;
                for(auto u:ql[i]) {
                    flag=1; int l=0,r=top;
                    while(l<r) {
                        int mid=(l+r+1)>>1;
                        if(u.b+s[u.l]-s[st[mid]]<a[st[mid]]) l=mid;
                        else r=mid-1;
                    }
                    int j=st[l];
                    if(l==0||u.t<x[i]-x[j]) {
                        int p=lower_bound(x+1,x+n+1,x[i]-u.t)-x;
                        ans[u.id]=u.b+s[i]-s[p-1];
                    } else {
                        u.b+=s[i]-s[j],u.t-=x[i]-x[j];
                        if(j==u.l||u.t<x[u.r]-x[j]) {
                            ans[u.id]=u.b;
                        } else {
                            qr[u.r].push_back(que{u.b,j,u.r,u.id,u.t-(x[u.r]-x[j])});
                        }
                    }
                }
                ql[i].clear();
            }
            if(!flag) break;
        }
        for(int i=1;i<=q;i++) {
            write(ans[i]),putchar(" \n"[i==q]);
        }
    }
    return 0;
}

/*
keep PASSIONATE about Programming
*/