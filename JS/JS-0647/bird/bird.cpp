#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int id,T,p,n,a[5005],ans;
map<pair<int,int>,bool>mp;
int fp(int x,int y){
    int res=1,b=x;
    while(y>0){
        if(y&1)res=res*b%mod;
        b=b*b%mod;
        y>>=1;
    }
    return res;
}
struct stage{
    int num[5005];
    int geth(int b,int m){
        int res=0;
        for(int i=1;i<=n;i++)res=(res*b+num[i])%m;
        return res;
    }
    int calc(){
        int sum=0;
        for(int i=1;i<=n;i++)sum+=num[i];
        return fp(p,sum);
    }
};
void bfs(){
    stage x;
    for(int i=1;i<=n;i++)x.num[i]=a[i];
    queue<stage>q;
    q.push(x);
    mp[{x.geth(233,1e9+7),x.geth(2333,1e9+9)}]=1;
    ans+=x.calc();
    ans%=mod;
    while(!q.empty()){
        stage t=q.front();
        q.pop();
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    stage u=t;
                    for(int ii=j;ii<=k;ii++)u.num[ii]=i;
                    pair<int,int>hsh={u.geth(233,1e9+7),u.geth(2333,1e9+9)};
                    if(!mp[hsh]){
                        mp[hsh]=1;
                        ans+=u.calc();
                        ans%=mod;
                        q.push(u);
                    }
                }
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    ans=0;
    bfs();
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>id>>T;
    while(T--)solve();
    return 0;
}
