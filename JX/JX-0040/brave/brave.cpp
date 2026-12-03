#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int res=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') res=(res<<1)+(res<<3)+(c^48),c=getchar();
    return res*f;
}

const int N=5e5+5;
int c,T;
int n,q;
int a[N],x[N];
int sum[N],pre[N];

void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=q;i++){
        int b=read(),y=read(),r=read();
        int id=lower_bound(x+1,x+1+n,y)-x;
        int li=id-1,ri=id;
        while(1){
            int lli=li,rri=ri;
            while(b>=a[ri]&&ri<=n){
                r-=(x[ri]-y),y=x[ri];
                if(r<0) break;
                b+=a[ri],ri++;
            }
            if(ri>n||r<0) break;
            r-=(x[ri]-y),y=x[ri];
            if(r<0) break;
            r-=(y-x[li]),y=x[li];
            if(r<0) break;
            while(b>=a[li]&&li>=1){
                r-=(y-x[li]),y=x[li];
                if(r<0) break;
                b+=a[li],li--;
            }
            if(li<1||r<0) break;
            r-=(y-x[li]),y=x[li];
            if(r<0) break;
            r-=(x[ri]-y),y=x[ri];
            if(r<0) break;
            if(li==lli&&ri==rri) break;
        }
        cout<<b;
        if(i!=q) cout<<" ";
    }
    cout<<"\n";
}

void solve2(){
    n=read(),q=read();
    pre[0]=-1e18;
    for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i],pre[i]=max(a[i]-sum[i-1],pre[i-1]);
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=q;i++){
        int b=read(),y=read(),r=read();
        int r1=upper_bound(pre+1,pre+1+n,b)-pre-1;
        int r2=upper_bound(x+1,x+1+n,y+r)-x-1;
        r=min(r1,r2);
        cout<<b+sum[r];
        if(i!=q) cout<<" ";
    }
    cout<<"\n";
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c=read(),T=read();
    while(T--){
        if(c>=15&&c<=17) solve2();
        else solve();
    }
    return 0;
}
/*
g++ brave.cpp -o brave -O2 -std=c++14 -static
./brave
diff brave.out brave7.ans 
*/