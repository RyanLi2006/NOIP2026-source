#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=2005,M=1e9+7;
int Q_rd(){
    int res=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        res=(res<<1)+(res<<3)+c-'0';
        c=getchar();
    }
    return res*f;
}
int a[N],tmp[N][N];
int qmi(int x,int k){
    int res=1;
    while(k){
        if(k&1)res=res*x%M;
        x=x*x%M;
        k>>=1;
    }
    return res;
}
int ans,n,p,num[N];
unordered_map<string,int> mp;
void dfs(int xx){
    if(xx>n){
        int res=0;
        string now;
        for(int i=1;i<=n;i++)res=(res+a[i])%M,now+=('0'+a[i]);//,printf("%d ",a[i]);
        if(!mp[now])ans=(ans+qmi(p,res))%M,mp[now]=1;
        //printf("%%%%%%55\n");
        return;
    }
    dfs(xx+1);
    int x=num[xx];
    for(int l=1;l<=x;l++){
        for(int r=x;r<=n;r++){
            memset(tmp[x],0,sizeof tmp[x]);
            for(int i=l;i<=r;i++)tmp[x][i]=a[i],a[i]=x;
            dfs(xx+1);
            for(int i=l;i<=r;i++)a[i]=tmp[x][i];
        }
    }
}
void solve(){
    mp.clear();
    ans=0;
    int nnn=1;
    n=Q_rd(),p=Q_rd();
    for(int i=1;i<=n;i++)a[i]=Q_rd(),num[i]=i,nnn=nnn*i;
    for(int i=1;i<=nnn;i++){
        dfs(1);
        next_permutation(num+1,num+1+n);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=Q_rd(),t=Q_rd();
    while(t--){
        solve();
    }
    return 0;
}
