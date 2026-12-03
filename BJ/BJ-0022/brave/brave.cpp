#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=500010,N=22;
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
int n,q,a[MAXN],x[MAXN],s[MAXN];
struct STB{
    int f[N][MAXN],lg2[MAXN];
    void build(){
        for(int i=1;i<=n;i++)f[0][i]=a[i],lg2[i]=i==1?0:lg2[i>>1]+1;
        for(int i=1;i<N;i++)
            for(int j=1;j+(1<<i)-1<=n;j++)f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
    }
    int qry(int l,int r){
        int g=lg2[r-l+1];
        return max(f[g][l],f[g][r-(1<<g)+1]);
    }
    int qry1(int x,int y){
        int l=1,r=x-1;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(qry(mid,x-1)>y)l=mid;
            else r=mid-1;
        }
        return l;
    }
    int qry2(int x,int y){
        int l=x+1,r=n;
        while(l<r){
            int mid=(l+r)>>1;
            if(qry(x+1,mid)>y)r=mid;
            else l=mid+1;
        }
        return l;
    }
}T;
int qry(int b,int y,int k){
    int l=lower_bound(x+1,x+n+1,y)-x,r=l;
    if(l==n+1)return b;
    bool fl=0,tg=0;
    if(k<x[l]-y)return b;
    if(b>=a[l])b+=a[l],k-=x[l]-y;
    else {
        if(l==1)return b;
        else if(b>=a[l-1]&&k>=x[l]-y+x[l]-x[l-1]){
            k-=x[l]-y+x[l]-x[l-1];
            l=r=l-1,b+=a[l];
            fl=1;
        }
        else return b;
    }
    while(k){
        // cout<<l<<" "<<r<<" "<<fl<<" "<<b<<" "<<k<<endl;
        if(fl){
            if(l==1)return b;
            int to=T.qry1(l,b);
            if(k>=x[l]-x[to]){
                k-=x[l]-x[to];
                b+=s[l-1]-s[to];
                if(to!=l-1)tg=0;
                if(b<a[to]){
                    if(tg)return b;
                    tg=1,l=to+1;
                    fl^=1;
                    if(k>=x[r]-x[to])k-=x[r]-x[to];
                    else return b;
                }
                else b+=a[to],tg=0,l=to;

            }
            else{
                int tmp=lower_bound(x+1,x+n+1,x[l]-k)-x;
                b+=s[l-1]-s[tmp-1];
                return b;
            }
        }
        else{
            if(r==n)return b;
            int to=T.qry2(r,b);
            if(k>=x[to]-x[r]){
                k-=x[to]-x[r];
                b+=s[to-1]-s[r];
                if(to!=r+1)tg=0;
                if(b<a[to]){
                    if(tg)return b;
                    tg=1;
                    r=to-1;
                    if(k>=x[to]-x[l])k-=x[to]-x[l];
                    else return b;
                    fl^=1;
                }
                else b+=a[to],tg=0,r=to;

            }
            else{
                int tmp=upper_bound(x+1,x+n+1,x[r]+k)-x-1;
                // cout<<tmp<<" "<<k<<endl;
                b+=s[tmp]-s[r];
                return b;
            }
        }
    }
    return b;
}
void slv(){
    n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)x[i]=read();
    // cout<<n<<" "<<q<<endl;
    // for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
    // for(int i=1;i<=n;i++)cout<<x[i]<<" ";cout<<endl;
    T.build();
    while(q--){
        int b=read(),y=read(),k=read();
// cout<<b<<" "<<y<<" "<<k<<endl;
        printf("%lld ",qry(b,y,k));
    }
    puts("");
}
signed main(){
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    int __=read(),_=read();while(_--)
    slv();
    cerr<<clock()*1.0/CLOCKS_PER_SEC<<"s\n";
    return 0;
}