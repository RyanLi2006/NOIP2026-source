#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int n,q,cid,t,a[N],f[N*N],p,anss,C[N][N];
int qpow(int k,int pp){
    int ans=1;
    while(pp){
        if(pp&1) ans=(ans*k)%mod;
        k=(k*k)%mod;
        pp>>=1;
    }
    return ans;
}
void dfs(int k){
    if(k>n){
        int s=0;
    
        for(int i=1;i<=n;i++){
            s+=a[i];s%=mod;
        }
        anss+=qpow(p,s);
        anss%=mod;
        return ;
    }
    dfs(k+1);
    int l=k,r=k;
    int h=a[k];
    a[k]=k;
    dfs(k+1);
    while(1){
        if(l>1){
            int g=a[l];
            l--,a[l]=a[k];
            dfs(k+1);
            a[l]=g;
        }
        if(r<n){
            int g=a[r];
            r++,a[r]=a[k];
            dfs(k+1);
            a[r]=g;
        }
        if(l==1 && r==n) break;
    }
    a[k]=h;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    
    f[0]=1;
    for(int i=1;i<=25000000;i++){
        f[i]=(f[i-1]*i)%mod;
    }
    cin>>cid>>t;
    while(t--){
        anss=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<anss<<"\n";
    }


    return 0;
}
