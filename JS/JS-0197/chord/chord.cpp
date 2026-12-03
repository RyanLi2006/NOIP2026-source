#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int k,T;
ll a,b,c,ans;
void work(ll x){
    ll tmpa=(a%x==0?a:(a/x+1)*x);
    ll tmpb=(b%x==0?b:(b/x+1)*x);
    ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>k>>T;
    while(T--){
        cin>>a>>b;
        ans=a*b;
        if(a<b)swap(a,b);
        c=a-b;
        if(c==0){
            cout<<a<<'\n';
            continue;
        }
        if(c==1){
            cout<<a*b<<'\n';
            continue;
        }
        for(ll i=1;i*i<=c;i++){
            if(c%i==0){
                ll tmp=c/i;
                work(i);
                if(tmp!=i){
                    work(tmp);
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//freopen("chord.cpp","r",stdin);
//woxiangshangmihuoxingweidashang qwq
//finished T1 testing 9:00
//I ACTUALLY read really fast today, finished reading all the questions in 10 minutes.
//qian cheng nuo shu de shi hou fa xian hei bi huai le
//biao yang jian kao lao shi ju ran zhen de qu qian mian bang wo zhao le yi zhi bi
//qwq gan dong le
