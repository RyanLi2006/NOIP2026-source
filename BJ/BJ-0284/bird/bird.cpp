#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,B=10,mod=1e9+7;
int n,m,ans,sum,C,T,p,num;
vector<int>a(20);
map<int,bool>mp;
inline int pow1(int x,int y){int res=1;while(y){if(y&1)res=res*x%mod;x=x*x%mod,y>>=1;}return res;}
void dfs(int now){
    vector<int>c(20),b(20);
    mp[now]=1,sum=0;
    for(int i=n;i>=1;i--)b[i]=now%10,now/=10,sum+=b[i];
    ans=(ans+pow1(p,sum))%mod;
    for(int i=1;i<=n;i++)c[i]=b[i];
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int i=l;i<=r;i++){
                for(int k=l;k<=r;k++)c[k]=i;num=0;
                for(int k=1;k<=n;k++)num=num*B+c[k];
                if(mp[num]==0)dfs(num);
                for(int k=l;k<=r;k++)c[k]=b[k];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>p,sum=num=ans=0;
        for(int i=1;i<=n;i++)cin>>a[i],num=num*B+a[i],sum=sum+a[i];
        dfs(num);
        cout<<ans<<'\n';
    }
}//8pts
//12:00