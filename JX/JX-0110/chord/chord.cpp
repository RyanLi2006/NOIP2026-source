#include<bits/stdc++.h>

using namespace std;
#define ll long long

ll maxn=1000000000000000000;
int c,t;
ll a,b,ans=maxn;
ll gcd(ll x,ll y){
    if(x>y){
        ll m=y;
        y=x;
        x=m;
    }
    while(x!=0){
        ll m=y%x;
        y=x;
        x=m;
    }
    return y;
}
bool is_prime(ll x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
        }
        else if(abs(a-b)==1){
            cout<<a*b<<endl;
        }
        else if(is_prime(abs(a-b))){
            if(a>b){
                swap(a,b);
            }
            ll cha=abs(a-b);
            if(a%cha!=0){
                ll add=(a/cha)*cha+cha-a;
                a+=add;b+=add;
            }
                ll g=gcd(a,b);
                ans=(a/g)*(b/g)*g;
                cout<<ans<<endl;
        }
        else{
            while(a<=maxn&&b<=maxn){
                ll g=gcd(a,b);
                ans=(a/g)*(b/g)*g;
                if(ans==a||ans==b){
                        break;
                }
                a++;b++;
            }
            cout<<ans<<endl;
            ans=maxn;
        }
    }

    return 0;
}

