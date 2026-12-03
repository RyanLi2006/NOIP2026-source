#include <bits/stdc++.h>
using namespace std;
long long q,t;
long long a,b,c,ans;
long long gcd(long long x,long long y){
    if(!y) return x;
    return gcd(y,x%y);
}
long long prim[107],cot[107],cnt;
void f(long long x){
    memset(cot,0,sizeof(cot));cnt=0;
    if(x%2==0) prim[++cnt]=2;
    while(x%2==0){
        x/=2;
        cot[cnt]++;
    }
    for(long long i=3;i*i<=x;i+=2){
        if(x%i==0) prim[++cnt]=i;
        while(x%i==0){
            x/=i;
            cot[cnt]++;
        }
    }
    if(x>1){
        prim[++cnt]=x;
        cot[cnt]=1;
    }
}
long long sum;
void dfs(long long idx){
    if(idx==cnt+1){
        long long x=a;
        if(x%sum!=0) x=(x/sum+1)*sum;
        ans=min(ans,x/gcd(x,c)*(x+c));
        return;
    }
    dfs(idx+1);
    for(int i=1;i<=cot[idx];i++){
        sum*=prim[idx];
        dfs(idx+1);
    }
    for(int i=1;i<=cot[idx];i++){
        sum/=prim[idx];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>q>>t;
    while(t--){
        cin>>a>>b;ans=9000000000000000000;
        if(a>b) swap(a,b);
        c=b-a;
        if(c==0){
            cout<<a<<endl;
            continue;
        }
        f(c);
        sum=1;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
