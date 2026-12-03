#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int n,q;
int ans=0;
int a[5010];

int cnt(int a,int b){
    int res=1;
    while(b!=0){
        if(b%2==1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b=b/2;
    }
    return res;
}

void fun(int d,int sum){
    if(d>n){
        ans=(ans+cnt(q,sum))%mod;
        return ;
    }
    if(a[d]==0){
        fun(d+1,sum);
    }
    for(int i=1;i<=n;i++){
        fun(d+1,sum+i);
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        fun(1,1);
        printf("%lld\n",ans);
    }
    return 0;
}
