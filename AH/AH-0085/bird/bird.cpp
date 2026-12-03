#include<bits/stdc++.h>
#define space putchar(' ')
#define endl putchar('\n')
//define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f

using namespace std;

inline int read();
inline void write(int x);
const int Mod=1E9+7;
bool vis[10000000];
int ans;
int a[10],b[10];
int n,p;
inline void dfs(int id,int cnt){
    if(!vis[cnt]){
        vis[cnt]=1;
        int sum=0;
        while(cnt){
            sum+=(cnt%10);
            cnt/=10;
        }
        int x=1;
        for(int i=1;i<=sum;i++) x=(x*p)%Mod;
        ans+=x;
    }
if(id>n){
        return;
    }
    for(int l=1;l<=n;l++)
    for(int r=l;r<=n;r++){
        int ab=0;
        for(int i=l;i<=r;i++) a[i]=id;
        for(int i=1;i<=n;i++) ab=ab*10+a[i];
        dfs(id+1,ab);
        for(int i=1;i<=n;i++) a[i]=b[i];
    }

}

inline void solve(){
	memset(vis,0,sizeof vis);
    n=read();p=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) b[i]=a[i];
    int cnt=0;
    for(int i=1;i<=n;i++){
        cnt=cnt*10+a[i];
    }
    dfs(1,cnt);
    write(ans);endl;
}
signed main(){
   freopen("bird.in","r",stdin);
   freopen("bird.out","w",stdout);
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
