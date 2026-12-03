#include<bits/stdc++.h>
#define space putchar(' ')
#define endl putchar('\n')
#define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f

using namespace std;

inline int read();
inline void write(int x);
const int N=5E5+5;
int a[N],x[N],sum[N];
bool vis[N];
inline void solve(){
    int n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    while(q--){
        int b=read(),y=read(),r=read();
        fill(vis+1,vis+n+1,0);
        if(y>x[n]){
            write(b);space;
            continue;
        }
        bool flag=false;
        int pos;
        for(pos=1;pos<=n;pos++)
            if(x[pos]>y) break;
        r=r-(x[pos]-y);
        if(r<0){
            write(b);space;
            continue;
        }
        int cnt=1;
        while(1){
            if(!vis[pos]&&b>=a[pos]){
                b+=a[pos];
                vis[pos]=1;
            }else{
                flag=true;
            }
            if(!flag){
                if(pos==n){
                    write(b);space;
                    break;
                }
                if(x[pos+1]-x[pos]>r){
                    write(b);space;
                    break;
                }
                r=r-(x[pos+1]-x[pos]);
                pos++;
            }else{
                if(pos==1){
                    write(b);space;
                    break;
                }
                if(x[pos]-x[pos-1]>r){
                    write(b);space;
                    break;
                }
                r=r-(x[pos]-x[pos-1]);
                pos--;
            }
        }
    }
    endl;
}

signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--) solve();
    return 0;
}

inline int read(){
    int sgn=0,ret=0,ch=getchar();
    while(!isdigit(ch)) sgn|=(ch=='-'),ch=getchar();
    while(isdigit(ch)) ret=ret*10+ch-'0',ch=getchar();
    return sgn?-ret:ret;
}
inline void W(int x){
    if(x>9) W(x/10);
    putchar(x%10+'0');
    return;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    W(x);
    return;
}

//big#Surprise@26
