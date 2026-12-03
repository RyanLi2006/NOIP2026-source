#include<bits/stdc++.h>
using namespace std;

const int N=5010,mod=1e9+7;
int c,t,n,p,res;
int a[N],b[N];

int qpow(int a,int b){
    if (b==0) return 1;
    int tmp=qpow(a,b>>1);
    if (b&1) return tmp*1ll*tmp%mod*a%mod;
    return tmp*1ll*tmp%mod;
}
void dfs(int d){
    if (d==n+1){
        int s=0;
        for (int i=1;i<=n;++i) s+=b[i];
        res=(res+qpow(p,s))%mod;
        return;
    }
    for (int i=0;i<=n;++i){
        if (d<=b[i] || d>i || b[i]>=i || i==a[d]){
            b[d]=i;
            dfs(d+1);
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&p);
        for (int i=1;i<=n;++i) scanf("%d",a+i);
        res=0;
        dfs(1);
        printf("%d\n",res);
    }
    return 0;
}