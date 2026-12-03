#include<bits/stdc++.h>
#define int long long
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],s[N];
int st1[N][19],st2[N][19];
int ch1(int x,int y) {
    return a[x]-s[x-1]>a[y]-s[y-1]?x:y;
}
int ch2(int x,int y) {
    return a[x]+s[x]>a[y]+s[y]?x:y;
}
int read() {
    char c; int f=1;
    while(!isdigit(c=gc())) if(c=='-') f=-1;
    int x=c-'0';
    while(isdigit(c=gc())) x=x*10+c-'0';
    return x*f;
}
void print(int x) {
    vector<char> ans;
    while(x) ans.push_back(x%10+'0'),x/=10;
    for(int i=ans.size()-1;i>=0;i--) putchar(ans[i]);
}
signed main() {
    // auto st=clock();
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=read(),T=read();
    while(T--) {
        n=read(),q=read(); int LG=__lg(n);
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=n;i++) {
            s[i]=s[i-1]+a[i];
            st1[i][0]=st2[i][0]=i;
        }
        for(int k=1;k<=LG;k++) {
            for(int i=1;i+(1<<k)-1<=n;i++) {
                st1[i][k]=ch1(st1[i][k-1],st1[i+(1<<(k-1))][k-1]),
                st2[i][k]=ch2(st2[i][k-1],st2[i+(1<<(k-1))][k-1]);
            }
        }
        while(q--) {
            int b,y,r,L,R,o; b=read(),y=read(),r=read();
            int id=lower_bound(x+1,x+n+1,y)-x;
            if(id==n+1||r<x[id]-y) {
                print(b); putchar(' '); continue;
            }
            else if(b>=a[id]) {
                L=id,R=id,o=1,r-=x[id]-y;
            }
            else if(id==1||b<a[id-1]||r<x[id]*2-y-x[id-1]) {
                print(b); putchar(' '); continue;
            }
            else {
                L=id-1,R=id-1,o=0,r-=x[id]*2-y-x[id-1];
            }
            bool f0=0,f1=0; int lstc=0,c=0,odl=L,odr=R;
            while(1) {
                if(o) {
                    c++,f1=1;
                    int lst=L-1;
                    if(!f0) lst=L;
                    r-=x[R]-x[lst];
                    if(f0) r-=x[L]-x[L-1];
                    if(r<=0) break;
                    for(int S=LG;S>=0;S--) {
                        int t=R+(1<<S);
                        if(t>n) continue;
                        int dis=x[t]-x[R];
                        if(dis>r) continue;
                        int id=st1[R+1][S];
                        if(b+s[id-1]-s[L-1]>=a[id]) r-=dis,R=t;
                        // bool f=1;
                        // for(int i=R+1;i<=t;i++) {
                        //     if(b+s[i-1]-s[L-1]<a[i]) f=0;
                        // }
                        // if(f) r-=dis,R=t;
                    }
                    if(R==n) break;
                    if(R>odr) odr=R,lstc=c;
                    if(c-lstc>1) break;
                }
                else {
                    c++,f0=1;
                    int lst=R+1;
                    if(!f1) lst=R;
                    r-=x[lst]-x[L];
                    if(f1) r-=x[R+1]-x[R];
                    if(r<=0) break;
                    for(int S=LG;S>=0;S--) {
                        int t=L-(1<<S);
                        if(t<1) continue;
                        int dis=x[L]-x[t];
                        if(dis>r) continue;
                        int id=st2[t][S];
                        if(b+s[R]-s[id]>=a[id]) r-=dis,L=t;
                        // bool f=1;
                        // for(int i=t;i<L;i++) {
                        //     if(b+s[R]-s[i]<a[i]) f=0;
                        // }
                        // if(f) r-=dis,L=t;
                    }
                    if(L==1) break;
                    if(L<odl) odl=L,lstc=c;
                    if(c-lstc>1) break;
                }
                o^=1;
            }
            print(b+s[R]-s[L-1]); putchar(' ');
        }
        putchar('\n');
    }
    // auto ed=clock();
    // cerr<<1000.0*(ed-st)/CLOCKS_PER_SEC<<" ms\n";
}