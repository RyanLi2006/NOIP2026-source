#include<bits/stdc++.h>
#define LL long long
#define Uint unsigned int
#define ULL unsigned LL
#define LD long double
#define pii pair<int,int>
#define pLL pair<LL,LL>
#define fr first
#define se second
#define pb push_back
#define isr insert
#define _i128 __int128
using namespace std;
const int N = 5005;
const int M = 2e5+5;
const LL MOD = 1e9+7;
int T,n,a[N];
LL P,Ans;
bool vis[M];
LL read(){
    LL su=0,pp=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')pp=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){su=su*10+ch-'0';ch=getchar();}
    return su*pp;
}
LL QP(LL x,LL y){
    LL as=1;
    while(y){
        if(y&1)as=as*x%MOD;
        x=x*x%MOD,y>>=1;
    }
    return as;
}
int idea(int now[N]){
    int val=0;
    for(int i=1;i<=n;i++)
        val=val*(n+1)+now[i];
    return val;
}
void DFS(int now[N]){
    int u=idea(now);
    if(vis[u])return;
    vis[u]=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=now[i];
    Ans+=QP(P,sum);
    int tmp[N];
    for(int i=1;i<=n;i++)tmp[i]=now[i];
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++)for(int r=i;r<=n;r++){
            for(int x=l;x<=r;x++)tmp[x]=i;
            DFS(tmp);
            for(int x=l;x<=r;x++)tmp[x]=now[x];
        }
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read(),T=read();
    while(T--){
        n=read(),P=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=0;i<QP(n+1,n);i++)
            vis[i]=0;
        Ans=0;DFS(a);
        cout<<Ans<<"\n";
    }
    return 0;
}
