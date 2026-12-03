#include<bits/stdc++.h>
using namespace std;

#define Fre(a) freopen(a".in","r",stdin);freopen(a".out","w",stdout);

typedef long long ll;

const int N=85,MOD=1e9+7;

int n,s;
int x[N],b[N],c[N];
int mi[N],smi[N];

int qmi(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(ll)res*a%MOD;
        a=(ll)a*a%MOD;
        b>>=1;
    }
    return res;
}
int res=0;
int vis[1000010];
int lmt;
void dfs(int now){
    // printf("%d\n",now);
    if(now==n+1){
        for(int i=1;i<=n;++i) c[i]=b[i]?b[i]:x[i];
        for(int i=1;i<=n;++i)if(b[i]){
            for(int j=i+1;j<=b[i];++j)
                if(b[j]<=i)
                    return;
            for(int j=b[i];j<i;++j)
                if(b[j]>=i||!b[j])
                    return;
        }
        int ttt=0;
        for(int i=1;i<=n;++i) ttt=(ttt<<3)+c[i];//,printf("%d ",c[i]);
        // puts("");
        if(vis[ttt]==lmt) return;
        // printf("--- %d\n",ttt);
        vis[ttt]=lmt;
        int add=1;
        for(int i=1;i<=n;++i) add=(ll)add*mi[c[i]]%MOD;
        (res+=add)%=MOD;
        return;
    }
    for(int i=0;i<=n;++i){
        b[now]=i;
        dfs(now+1);
    }
}
void work(int lmt){
    ::lmt=lmt;
    scanf("%d%d",&n,&s);
    for(int i=1;i<=n;++i) scanf("%d",x+i);
    mi[0]=1;
    for(int i=1;i<=n;++i) mi[i]=(ll)mi[i-1]*s%MOD,smi[i]=(smi[i-1]+mi[i])%MOD;
    res=0;
    dfs(1);
    printf("%d\n",res);
}
int main(){
    Fre("bird");

    int cid,T;
    scanf("%d%d",&cid,&T);
    for(int ca=1;ca<=T;++ca) work(ca);

    return 0;
}