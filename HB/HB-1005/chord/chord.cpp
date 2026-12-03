#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=105,A=1e5+5,inf=0x3f3f3f3f3f3f3f3f;
bool vis[A];
int c,t,a,b,x,p[N],tong[N],top,ans=inf;
void dfs(int t,int sum){
    if(t>top){
        int y1=a%sum,y2=b%sum;
        if(y1==y2){
            int ta=a+sum-y1,tb=b+sum-y2;
            if(y1==0) ta-=sum,tb-=sum;
            int gen=ta/sum*tb;
            ans=min(ans,gen);
        }
        return ;
    }
    int te=sum;
    for(int i=0;i<=tong[t];i++){
        dfs(t+1,te);
        te*=p[t];
    }
}
void solve(){
    top=0,ans=inf;
    memset(p,0,sizeof p);
    memset(tong,0,sizeof tong);
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    if(a<b) swap(a,b);
    x=a-b;
    int tmp=x;
    for(int i=2;i*i<=tmp;i++){
        if(vis[i]) continue;
        if(x%i==0){
            p[++top]=i;
            while(x%i==0){
                x/=i;
                tong[top]++;
            }
        }
    }
    if(x!=1){
        p[++top]=x,tong[top]=1;
    }
    dfs(1,1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<A;i++){
        if(vis[i]) continue;
        for(int j=2;i*j<A;j++){
            vis[i*j]=1;
        }
    }
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
