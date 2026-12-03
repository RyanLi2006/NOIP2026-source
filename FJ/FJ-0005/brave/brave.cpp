#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=5e5+55;
const ll inf=1e16;
int n,q;
ll x[N],a[N];
struct stra{
    ll mx[25][N];
    int lg[N];
    void re(){
        for(int i=1;i<=n;i++) mx[0][i]=a[i];
        for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
        for(int j=1,g=1;j<=lg[n];j++){
            for(int i=1;i<=n-g;i++){
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+g]);
            }
            g<<=1;
        }
    }
    ll ask(int l,int r){
        if(l>r) return 0;
        int k=lg[r-l+1];
        return max(mx[k][l],mx[k][r-(1<<k)+1]);
    }
}f1;
ll s1[N];
void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read(),s1[i]=s1[i-1]+a[i];
    for(int i=1;i<=n;i++) x[i]=read();
    x[0]=-inf,x[n+1]=inf;
    f1.re();
    while(q--){
        ll b=read(),y=read(),ti=read();
        // {
        //     int op=0;
        //     while(ti>0){
        //         if(!op){
        //             int t=lower_bound(x+1,x+1+n,y)-x;
        //             if(t>n||x[t]-y>ti) break;
        //             ti=ti-(x[t]-y);
        //             if(a[t]<=b) b=b+a[t];
        //             else op^=1;
        //         }
        //         else{
        //             int t=
        //         }
        //     }
        //     continue;
        // }
        int p=lower_bound(x+1,x+1+n,y)-x;
        /*
        pan yue jie
        */
        if(p>n||x[p]-y>ti){
            printf("%lld ",b); continue;
        }
        int L=p,R=p;
        ti=ti-(x[p]-y); y=x[p];
        int op=0;
        if(b>=a[p]) b+=a[p],op=0;
        else{
            if(L==1||a[L-1]>b||y-x[L-1]>ti){
                printf("%lld ",b); continue;
            }
            L--,R--,ti=ti-(y-x[L]); y=x[L],b=b+a[L];
            op=1;
        }
        // cerr<<L<<"~"<<R<<": "<<op<<"??"<<ti<<"!!\n";
        while(ti>0){
            if(!op){
                if(R==n) break;
                // cerr<<"ti: "<<ti<<" "<<x[L]<<" "<<x[R]<<"!!!"<<y<<"!!\n";
                if(x[R+1]-y>ti) break;
                int u=0;
                while(R+(1<<u)<=n&&f1.ask(R+1,R+(1<<u))<=b&&x[R+(1<<u)]-y<=ti) u++;
                while(u>0){
                    u--;
                    if(R+(1<<u)<=n&&x[R+(1<<u)]-y<=ti&&f1.ask(R+1,R+(1<<u))<=b){
                        b=b+s1[R+(1<<u)]-s1[R];
                        // cerr<<y<<": "<<x[R+(1<<u)]<<"??\n";
                        ti=ti-(x[R+(1<<u)]-y);
                        R+=(1<<u);
                        y=x[R];
                    }
                }
                // cerr<<"ti: "<<ti<<"!!\n";
                // cerr<<"R: "<<b<<","<<ti<<": "<<y<<"??"<<L<<" "<<R<<" "<<x[L]<<","<<x[R]<<"!!\n";
                if(R+1<=n){
                    if(x[R+1]-y>ti) break;
                    ti=ti-(x[R+1]-y);
                    if(a[R+1]>b){
                        op^=1,y=x[R+1];
                        if(L>1&&a[L-1]>b) break;
                    }
                    else R++,b+=a[R],y=x[R];
                }
            }
            else{
                if(L==1) break;
                if(y-x[L-1]>ti) break;
                int u=0;
                while(L-(1<<u)>=1&&f1.ask(L-(1<<u),L-1)<=b&&y-x[L-(1<<u)]<=ti) u++;
                while(u>0){
                    u--;
                    if(L-(1<<u)>=1&&f1.ask(L-(1<<u),L-1)<=b&&y-x[L-(1<<u)]<=ti){
                        b=b+s1[L-1]-s1[L-1-(1<<u)];
                        ti=ti-(y-x[L-(1<<u)]);
                        L-=(1<<u);
                        y=x[L];
                    }
                }
                // cerr<<"L:"<<b<<": "<<ti<<","<<L<<"~"<<R<<"!!"<<y<<" "<<x[L]<<" "<<x[R]<<"!!\n";
                if(L>1){
                    if(y-x[L-1]>ti) break;
                    ti=ti-(y-x[L-1]);
                    // cerr<<a[L-1]<<" "<<b<<"!!!!\n";
                    if(a[L-1]>b){
                        op^=1,y=x[L-1];
                        if(R<n&&a[R+1]>b) break;
                    }
                    else L--,b+=a[L],y=x[L];
                }
            }
        }
        printf("%lld ",b);
    }
    printf("\n");
}
int main(){
    // system("diff -wB brave8.ans brave.out"); return 0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
/*
zhi yu bei zeng

ru guo jing guo yi ci zhuan xiang,ze zhi hou ru guo neng ji xu,ze dang qian gong ji li yi ran fan bei
bao li mo ni
wei hu:
pos
ti
L,R
zhao dao wang hou di yi ge >b de wei zhi
fang suo ,bian cheng zhi hou di yi ge >a[i] de wei zhi
16:43
bei zeng

17:12
*/