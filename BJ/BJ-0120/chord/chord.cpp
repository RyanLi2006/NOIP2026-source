#include <bits/stdc++.h>

using namespace std;//long long !
typedef long long ll;

ll read(){
    ll igt=0,sgn=1;
    char c=getchar();
    while(c<'0' or c>'9'){
        if(c=='-'){
            sgn=-1;
        }
        c=getchar();
    }
    while(c<='9' and c>='0'){
        igt=(igt<<3)+(igt<<1)+c-'0';
        c=getchar();
    }
    return igt*sgn;
}

ll gcd(ll a,ll b){
    return b?gcd(b,a%b):a;
}

ll lcm(ll a,ll b){
    return a*b/gcd(a,b);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c=read(),t=read();
    while(t--){
        ll a=read(),b=read();
        if(a<b){
            swap(a,b);
        }
        ll tmp=a-b;
        ll ans=lcm(a,b);
        if(tmp==0){
            printf("%lld\n",ans);
            continue;
        }
        if(b>=tmp){
            ll k=(b-1)/tmp+1;
            ans=min(ans,lcm(a+(k*tmp-b),b+(k*tmp-b)));
        }
        else{
            for(ll i=1;i*i<=tmp;i++){
                if(tmp%i==0){
                    //x=i-b;
                    if(i>=b){
                        ans=min(ans,lcm(a+i-b,i));
                    }
                    ll otk=tmp/i;
                    if(otk>=b){
                        ans=min(ans,lcm(a+otk-b,otk));
                    }
                }
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
