#include<bits/stdc++.h>
using namespace std;
const long long M=1e9+7;
long long c,t,ans,a[5100],fa[5100],re,qwq,tr[5100],v,p,n;
long long qpow(long long s){
    //cout<<s<<" ";
    re=1;qwq=p;
    while(s>0){
        if(s%2){
            re*=qwq;
            re%=M;
        }
        qwq*=qwq;qwq%=M;s/=2;
    }
    //cout<<p<<" "<<re<<endl;
    return re;
}
void bfs(long long ps,long long he,long long lst){//cout<<ps<<" "<<he<<" "<<lst<<endl;
    if(ps==n){
        for(long long i=lst;i<=n;i++){
            ans+=qpow(he+i);
            ans%=M;
        }

        return ;
    }

    for(long long i=lst;i<=n;i++){

        bfs(ps+1,he+i,i);
    }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&p);
        for(long long i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        bfs(1,0,1);
        printf("%lld\n",ans);
    }
    return 0;
}
