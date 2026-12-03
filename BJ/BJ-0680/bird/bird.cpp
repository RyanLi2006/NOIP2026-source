#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,n,t,p,a[100010],b[100010],d[100010],l[100010],r[100010];
long long ans;
bool state[1000010];
void dfs(int step){
    if(step==n+1){
        for(int i=1;i<=n;i++) b[i]=i,d[i]=a[i];
        do{
            for(int i=1;i<=n;i++){
                for(int j=l[b[i]];j<=r[b[i]];j++) d[j]=b[i];
            }
            long long base=1,id=0;
            for(int i=1;i<=n;i++){id+=base*d[i];base*=n;}
            if(!state[id]){
                state[id]=1;
                long long m=0,q=1;
                for(int i=1;i<=n;i++) m+=d[i];
                for(int i=1;i<=m;i++) q=q*p%mod;
                ans=(ans+q)%mod;
            }
        }while(next_permutation(b+1,b+n+1));
        return;
    }
    for(int i=1;i<=step;i++){
        for(int j=step;j<=n;j++){
            l[step]=i,r[step]=j;
            dfs(step+1);
        }
    }
    l[step]=0,r[step]=0;
    dfs(step+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(state,0,sizeof(state));
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
    }
}