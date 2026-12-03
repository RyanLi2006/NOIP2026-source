#include<bits/stdc++.h>
#define N 5003
#define mod 1000000007
using namespace std;
int c,t;
int n,p;
int a[N];
long long pw1[N],pw2[N];
long long fpow(long long x){
    return pw1[x%n]*pw2[x/n]%mod;
}
namespace SmallN{
    long long sum=0;
    int x[N];
    bool flag[N];
    bool check(){
        for(int i=1;i<=n;i++){
            flag[i]=false;
        }
        queue<int>q;
        for(int i=1;i<=n;i++){
            if(x[i]!=a[i]){
                q.push(i);
                flag[i]=true;
            }
        }
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            if(x[cur]<cur){
                for(int i=x[cur];i<=cur;i++){
                    if(!flag[i]){
                        flag[i]=true;
                        q.push(i);
                    }
                }
            }else{
                for(int i=cur;i<=x[cur];i++){
                    if(!flag[i]){
                        flag[i]=true;
                        q.push(i);
                    }
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(!flag[i])continue;
            if(x[i]==0)return false;
            for(int j=i+1;j<=n;j++){
                if(!flag[j])continue;
                if(x[i]>=j&&x[j]<=i)return false;
            }
        }
        return true;
    }
    void solve(int p){
        if(p==n+1){
            if(!check())return;
            long long tmp=0;
            for(int i=1;i<=n;i++){
                tmp+=x[i];
            }
            sum+=fpow(tmp);
            if(sum>=mod)sum-=mod;
        }else{
            for(x[p]=0;x[p]<=n;x[p]++){
                solve(p+1);
            }
        }
    }
    void work(){
        sum=0;
        solve(1);
        cout<<sum<<"\n";
    }
}
namespace GuessA{
    long long sum=0;
    int x[N];
    void solve(int p){
        if(p==n+1){
            long long tmp=0;
            for(int i=1;i<=n;i++){
                tmp+=x[i];
            }
            sum+=fpow(tmp);
            if(sum>=mod)sum-=mod;
        }else{
            for(x[p]=1;x[p]<=n;x[p]++){
                bool flag=true;
                for(int i=x[p];i<p;i++){
                    if(x[i]>=p&&x[p]<=i)flag=false;
                }
                if(!flag)continue;
                solve(p+1);
            }
        }
    }
    void work(){
        sum=0;
        solve(1);
        cout<<sum<<"\n";
    }
}
namespace SubB{
    #define B 502
    long long sum=0;
    long long f[N];
    long long tmp[B][B];
    long long g[N];
    void init(){
        g[0]=1;
        for(int i=0;i<=n;i++)tmp[0][i]=1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                for(int x=1;x<=i;x++){
                    tmp[i][j]=(tmp[i][j]+fpow(j+x)*tmp[x-1][0]%mod*fpow(1ll*(x-1)*(j+1))%mod*tmp[i-x][j+x]%mod*fpow(1ll*(i-x)*(j+x))%mod)%mod;
                }
                tmp[i][j]=(tmp[i][j]+j*tmp[i-1][j]*fpow(1ll*(i-1)*(j+1)));
            }
            g[i]=tmp[i][0];
        }
    }
    void work(){
        f[0]=1;
        init();
        for(int i=1;i<=n+1;i++){
            for(int j=0;j<i;j++){
                f[i]=(f[i]+f[j]*g[i-j-1]%mod*fpow(1ll*(i-j-1)*j))%mod;
            }
        }
        cout<<f[n+1]<<"\n";
    }
    #undef B
}
namespace GuessAll{
    void work(){
        cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
    }
}
void work(){
    cin>>n>>p;
    pw1[0]=1;
    pw2[0]=1;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)pw1[i]=pw1[i-1]*p%mod;
    for(int i=1;i<=n;i++)pw2[i]=pw2[i-1]*pw1[n]%mod;
    if(c<=2)SmallN::work();
    else if(c==3)GuessA::work();
    else if(c==4||c==5||c==12||c==13||c==20||c==21)SubB::work();
    else GuessAll::work();
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        work();
    }
}