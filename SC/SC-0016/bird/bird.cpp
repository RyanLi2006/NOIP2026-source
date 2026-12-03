#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=5005,MOD=1e9+7;
int n,p,a[N],b[N];
i64 pw[N],ans;
void Assign(auto l,auto r,int x){
    while(l!=r) *(l++)=x;
}
void DFS(int i,vector<int> cov,i64 cnt){
    if(i==n){
        for(int i=0;i<n;++i) if(cov[i]==-1) return ;
        // printf("cnt = %lld\n",cnt);
        // for(int i=0;i<n;++i) printf("%d%c",b[i]," \n"[i==n-1]);
        (ans+=cnt)%=MOD;
        return ;
    }
    if(!cov[i]){
        b[i]=a[i];
        DFS(i+1,cov,cnt*pw[a[i]]%MOD);
        cov[i]=-1;
        DFS(i+1,cov,cnt*pw[a[i]]%MOD*(MOD-1)%MOD);
        cov[i]=0;
    }
    for(int j=1;j<=n;++j){
        if(j<=cov[i]) continue;
        b[i]=j;
        vector<int> ncov=cov;
        if(j<=i) Assign(ncov.begin()+j-1,ncov.begin()+i+1,i+1);
        else Assign(ncov.begin()+i,ncov.begin()+j,i+1);
        if(!cov[i]&&j==a[i]) ncov[i]=-1;
        // printf("i = %d, j = %d\n",i,j);
        DFS(i+1,ncov,cnt*pw[j]%MOD);
    }
}
void Work(){
    cin>>n>>p;
    for(int i=0;i<n;++i) cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n;++i) pw[i]=pw[i-1]*p%MOD;
    ans=0,DFS(0,vector<int>(n),1);
    printf("%lld\n",ans);
}
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int sid,T;
    cin>>sid>>T;
    while(T--) Work();
    fclose(stdin),fclose(stdout);
    return 0;
}