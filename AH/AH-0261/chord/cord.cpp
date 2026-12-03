/*
   ???
*/
#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
const int MAXN=100005;
int n,p[MAXN],k[MAXN],a,b,c,ans;
void dfs(int x,int y){
    if(x==n+1){
        ans=min(ans,((a-1)/y+1)*y*((b-1)/y+1));
        //cout<<"!"<<y<<" "<<((a-1)/y+1)*y*((b-1)/y+1)<<"\n";
        return ;
    }
    for(int i=0,t=1;i<=k[x];i++,t*=p[x])dfs(x+1,y*t);
}
void solve(){
    memset(k,0,sizeof(k));
    cin>>a>>b;
    ans=a*b;n=0;
    if(a<b)swap(a,b);
    c=a-b;
    if(c==0){cout<<a<<"\n";return ;}
    for(int i=2;i*i<=c;i++){
        if(c%i==0){
            p[++n]=i;
            while(c%i==0)c/=i,k[n]++;
        }
    }
    if(c!=1)p[++n]=c,k[n]=1;
    //for(int i=1;i<=n;i++)cout<<"? "<<p[i]<<' '<<k[i]<<"\n";
    dfs(1,1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;cin>>T>>T;
    while(T--)solve();
    return 0;
}
