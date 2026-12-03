#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int c,t,a,b;
int wk(int d){
    int ta=a,tb=b;
    int ad=d-(b%d);ad%=d;
    tb+=ad;
    ta+=ad;
    int g=__gcd(ta,tb);
    return ta*tb/g;
}
void solve(){
    scanf("%lld %lld",&a,&b);
    if(a>b)swap(a,b);
    //a<b;
    int d=b-a;
    if(d==0){
        printf("%lld\n",b);
        return ;
    }
    int res=a*b;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            res=min(res,wk(i));
            res=min(res,wk(d/i));
        }
    }
    printf("%lld\n",res);
    //100*(sqrt(1e9)+1e3*log)=516220;
}
signed main(){ 
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        solve();
    }
    return 0;
}