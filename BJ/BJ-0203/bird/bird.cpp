#include<iostream>
using namespace std;
constexpr int N=5005,P=1e9+7;
int a[N],n,p;
int qpow[N*N],l[N],r[N];
int b[N];
long long ans=0;
void dfs(int now,int sum){ // no doubt that it will WA
    if(now>n){
        int c1=0,c2=0;
        for(int i=1;i<=n;i++){
            if(b[i]==a[i]) continue;
            if(b[i]>i) c1++;
            else if(b[i]<i) c2++;
        }
        if(c1&&c2) return;
        ans+=qpow[sum];
        ans%=P;
        return;
    }
    for(int i=(a[now]?1:0);i<=n;i++){
        b[now]=i;
        dfs(now+1,sum+i);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    for(cin>>c>>t;t;t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        qpow[0]=1;
        for(int i=1;i<=n*n;i++) qpow[i]=qpow[i-1]*p%P;
        ans=0;
        dfs(1,0);
        cout<<ans<<'\n';
    }
    return 0;
}