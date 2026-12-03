#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];
long long ans=0;
const int P=1e9+7;
long long power(int x){
    if(x==0)return 1;
    if(x==1)return p;
    if(x&1)return (long long)(p)*power(x-1)%P;
    long long res=power(x>>1);
    return res*res%P;
}
void dfs(int index,int summ,int minn,int pre){
    if(index>n){
        ans+=power(summ);
        ans%=P;
        return;
    }
    if(index>pre){
        if(a[index]==0){
            dfs(index+1,summ+a[index],minn,pre);
        }

        for(int i=1;i<=n;i++){
            dfs(index+1,summ+i,(i>index ? index+1 : 0),(i==a[index]?pre:i>index?i:pre));
        }
    }
    else{
        for(int i=minn;i<=n;i++){
            dfs(index+1,summ+i,(i>index ? max(minn,index+1) : minn),max(i,pre));
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1,0,1,0);
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
