#include<bits/stdc++.h>
using namespace std;
long long c,t,ans=1e18+1,big,er;
inline long long beishu(long long m,long long n){
    long long p=max(m,n);
    long long q=min(m,n);
    if(abs(m-n)==1){
        return m*n;
    }
    for(int i=1;;i++){
        long long s=p*i;
        if(s%q==0){
            return s;
        }
    }
}
void ch(long long x,long long y,long long now){
    if(now<=ans){
        ans=now;
    }
    if(now>5*big){
      if(now>er){
        return;
        }
    }
    long long now1=beishu(x+1,y+1);
    ch(x+1,y+1,now1);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        scanf("%lld%lld",&a,&b);
        big=beishu(a,b);
        er=a*b;
        if(a==b){
            ans=a;
        }
        else{
            ch(a,b,big);
        }
        cout<<ans<<"\n";
        ans=1e18+1;
    }
    return 0;
}
