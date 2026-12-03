#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,T,n,a[10],b[10];
bool k[7][7][7][7][7][7];
long long p,ans,num[100];
void dfs(){
    if(!k[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]){
        k[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=true;
        long long sum=0;
        for(int i=1;i<=n;++i){
            sum+=b[i];
        }
        ans=(ans+num[sum])%mod;
    }else{
        return;
    }
    int c[10];
    for(int i=1;i<=n;++i){
        c[i]=b[i];
    }
    for(int i=1;i<=n;++i){
        for(int l=i;l;--l){
            b[l]=i;
            for(int r=i;r<=n;++r){
                b[r]=i;
                dfs();
            }
            for(int j=i+1;j<=n;++j){
                b[j]=c[j];
            }
        }
        for(int j=1;j<=n;++j){
            b[j]=c[j];
        }
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        memset(k,0,sizeof(k));
        memset(b,0,sizeof(b));
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            b[i]=a[i];
        }
        num[0]=1;
        for(int i=1;i<=n*n;++i){
            num[i]=(num[i-1]*p)%mod;
        }
        dfs();
        printf("%lld\n",ans);
    }
    return 0;
}