#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,P;
int cid,T; 
int p[N*N];
int a[N],s[N];
int b[N];
int ans;
unordered_map<int,int> vis;
void pu(int x){
    for(int i=n;i;i--){
        b[i]=x%10;
        x/=10;
    }
}
int nw(){
    int res=0;
    for(int i=1;i<=n;i++) res=res*10+b[i];
    return res;
}
void dfs(int x){
    vis[x]=1;
    pu(x);
    int cnt=0;
    for(int i=n;i;i--){ 
        cnt+=b[i];
    }
    ans=(ans+p[cnt])%mod;
    for(int i=1;i<=n;i++){ 
        for(int j=i;j;j--){
            for(int k=i;k<=n;k++){
                for(int l=j;l<=k;l++) b[l]=i;
                int t=nw();
                if(!vis.count(t)){
                    dfs(t);
                }
                pu(x);
            }
        }
    }
} 
void work(){  
    vis.clear();
    cin>>n>>P;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i]; 
    }
    p[0]=1; 
    for(int i=1;i<=n*n;i++){
        p[i]=1ll*p[i-1]*P%mod;
    } 
    int num=0;
    for(int i=1;i<=n;i++){
        num=num*10+a[i];
    }
    ans=0;
    dfs(num);
    cout<<ans<<"\n";
}  
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    cin>>cid>>T;
    while(T--) work();
    return 0;
}