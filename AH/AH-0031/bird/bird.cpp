#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,ans,a[7],b[300005][7],f[7][7][7][7][7][7];
int qp(int x){
    if(x==0) return 1;
    if(x==1) return p;
    int q=qp(x/2);
    if(x&1) return 1ll*q*q%mod*p%mod;
    else return 1ll*q*q%mod;
}
bool check(){
    if(f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]) return 1;
    f[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
    int x=a[1]+a[2]+a[3]+a[4]+a[5]+a[6];
    ans=(ans+qp(x))%mod; 
    return 0;
}
void dfs(int step){
    for(int i=1;i<=n;i++)
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++){
                for(int j=l;j<=r;j++) b[step][j]=a[j],a[j]=i;
                if(!check()) dfs(step+1);
                for(int j=l;j<=r;j++) a[j]=b[step][j];
            }
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&p);
        memset(a,0,sizeof(a));
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        ans=0; check(); dfs(0);
        printf("%d\n",ans);
    }
    return 0;
}
