#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
ll c,t,a,b;
vector<ll> fac;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        ll A=a,B=b;
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(b>a)swap(a,b);
        if(b>a-b){
            if(b%(a-b)==0){
                b=a-b;
            }
            else{
                ll cnt=b/(a-b);
                b-=cnt*(a-b);
            }
        }//ensure b<=a-b
        ll tmp=a-b;
        ll sq=sqrt(tmp);
        fac.clear();
        for(int i=1;i<=sq;i++){
            ll cur=1;
            if(tmp%i==0){
                if(i*i==tmp){
                    if(i>=b)fac.push_back(i);
                }
                else{
                    if(i>=b)fac.push_back(i);
                    if(tmp/i>=b)fac.push_back(tmp/i);
                }
            }
        }
        ll ans=LLONG_MAX;
        for(auto v:fac){
            //a-b v=b+x
            //warn
            ll x=v-b;
            ll res=(A+x)/__gcd(A+x,B+x)*(B+x);
            ans=min(ans,res);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
