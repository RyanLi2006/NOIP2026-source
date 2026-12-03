#include<iostream>
#include<cmath>
using namespace std;
int a[5005],n,ans,p;
void dfs(int x){
    if(x==n+1){
        return;
    }
    a[x]=x;
    ans+=pow(p,a[x]);
    a[x]=a[x-1];
    ans+=pow(p,a[x-1]);
    dfs(x+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[n];
        }
        dfs(1);
        cout<<ans<<endl;
    }
}