#include<bits/stdc++.h>
using namespace std;
int c,t;long long a[5005];long long b[5005];
long long n,p;
const long long N=1e9+7;
long long dfs(long long no){
    long long cnt=0;
    for(int i=1;i<=n;i++){
    if(no==1||n==n){
        for(int j=1;j<=n;j++){
          cnt=((long long)pow(p,j)+cnt)%N;
        }
    }
    }
    return cnt;
}
int main(){
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
cin>>c>>t;

while(t--){
        cin>>n>>p;
    if(n==1){
        long long u;
        cin>>u;
        long long ans=0;
        ans+=pow(p,2)+pow(p,1);
        continue;
    }
    else{
            int fl=0,f=0;
        long long cnt=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=i)fl=1;
            if(a[i]!=0)f=1;
        }
        if(fl==0){
          for(int i=1;i<=n;i++){
            ans=(ans+dfs(i))%N;
          }
        }
        cout<<ans<<endl;
    }
}
return 0;
}
