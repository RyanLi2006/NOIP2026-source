#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 505
#define mod 1000000007
ll n,p,a[N],f[N][N],g[N];
void solveB(){
    memset(f,0,sizeof(f));
    memset(g,0,sizeof(g));
    //f[]
}
void dfs(int d){

    if(d>n){
            bool flag=1;
          // cout<<d<<endl;
        for(int i=1;i<=n;i++){
            if(a[i]==0){
                for(int j=1;j<i;j++)
                if(a[j]>i)flag=0;
                for(int j=i+1;j<=n;j++)
                if(a[j]<i)flag=0;
            }
            else if(a[i]!=i){
                if(a[i]>i){
                    for(int j=i+1;j<=a[i];j++)
                        if(a[j]==i)flag=0;
                }
                else{
                    for(int j=i-1;j>=a[i];j--)
                        if(a[j]==i)flag=0;
                }
            }
        }
        if(flag){
            for(int i=1;i<=n;i++)cout<<a[i]<<" ";
            puts("");
        }
        return;
    }
    for(int i=0;i<=n;i++){
        a[d]=i,dfs(d+1);
    }

}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    //solveB();
    //cin>>n;
    //dfs(1);
    cout<<"/ll"<<endl;
}
int main(){
    freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
    ll c,t; cin>>t;
    while(t--)solve();
    return 0;
}
