#include<bits/stdc++.h>
#define int long long
#define mid (l+r>>1)
#define ls (p<<1)
#define rs (p<<1|1)
#define PII pair<int,int>
#define fs first
#define sd second
using namespace std;
const int P=1e9+7,N=5005;
int a[N];
int b[N];
int n,p;
int ans=0;
int qmi(int a,int b){
    int ans=1;
    for(;b;b>>=1,a=a*a%P){
        if(b&1) ans=ans*a%P;
    }
    return ans;
}
int x[N];
int ask(int l,int r){
    if(l>r) swap(l,r);
    return x[r]-x[l-1];
}
bool check(){
    for(int i=0;i<(1<<n);i++){
        bool f=1;
        for(int j=0;j<n;j++){
            if(i>>j&1){
                x[j+1]=1;
                if(a[j+1]!=b[j+1]){
                    f=0;
                    break;
                }
            }else{
                x[j+1]=0;
                if(b[j+1]==0){
                    f=0;
                    break;
                }
            }
        }
        if(!f) continue;
        for(int j=1;j<=n;j++) x[j]+=x[j-1];
        for(int j=1;j<=n;j++){
            if(x[j]-x[j-1]) continue;
            if(ask(j,b[j])){
                f=0;
                break;
            }
            for(int k=j+1;k<=n;k++){
                if(x[k]-x[k-1]) continue;
                if(b[j]>=k&&b[k]<=j){
                    f=0;
                    break;
                }
            }
        }
        if(f) return 1;
    }
    return 0;
}
void dfs(int dep,int sum){
    if(dep>n){
        if(check()) (ans+=qmi(p,sum))%=P;
        return;
    }
    for(int i=1;i<=n;i++){
        b[dep]=i;
        dfs(dep+1,sum+i);
    }
    if(a[dep]==0){
        b[dep]=0;
        dfs(dep+1,sum);
    }
}
void work1(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    ans=0;
    dfs(1,0);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        if(c<=2){
            work1();
            continue;
        }
    }
    return 0;
}