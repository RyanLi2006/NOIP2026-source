#include<iostream>
#include<queue>
#define ll long long
using namespace std;
const int N=5e3+5,Mod=1e9+7;
int n,m;
int pw[N*N],a[N],b[N],c[N];
bool vis[N*N];

inline int read(){
    int x=0,f=0;
    char c=getchar();
    for(;c<48||c>57;c=getchar()) f|=(c=='-');
    for(;c>=48&&c<=57;c=getchar()) x=(x<<3)+(x<<1)+c-48;
    return f==1?-x:x; 
}

inline int add(int &x,int y){ return x=x+y>=Mod?x+y-Mod:x+y;}
inline int sub(int &x,int y){ return x=x<y?x-y+Mod:x-y;}

queue<int> q;

void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read();
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*m%Mod;
    if(n<=6){
        int tot=1,s=0;
        for(int i=1;i<=n;i++) tot*=(n+1);
        for(int i=0;i<tot;i++) vis[i]=0;
        for(int i=1;i<=n;i++) s=s*(n+1)+a[i];
        while(q.size()) q.pop();
        q.push(s),vis[s]=1;
        while(q.size()){
            int x=q.front();
            q.pop();
            for(int i=n;i;i--) b[i]=x%(n+1),x/=(n+1);
            for(int x=1;x<=n;x++){
                for(int l=x;l;l--){
                    for(int r=x;r<=n;r++){
                        int nxt=0;
                        for(int i=1;i<=n;i++) nxt=nxt*(n+1)+(i>=l&&i<=r?x:b[i]);
                        if(!vis[nxt]) q.push(nxt),vis[nxt]=1;
                    }
                }
            }
        }
        int ans=0;
        for(int i=0;i<tot;i++){
            if(!vis[i]) continue;
            int sum=0,x=i;
            for(int j=n;j;j--) sum+=(b[j]=x%(n+1)),x/=(n+1);
            add(ans,pw[sum]); 
        }
        printf("%d\n",ans);
        return;
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int o=read(),T=read();
    while(T--) solve();
    return 0;
}

/*

g++ bird.cpp -o bird -std=c++14 -static -O2

*/