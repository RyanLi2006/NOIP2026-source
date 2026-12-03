#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ansa;
ll gcd(ll x,ll y){
    if(x==0)return y;
    return gcd(y%x,x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll ans=a*b/gcd(a,b);
          ll A=abs(a-b);
        if(A<=10000){
            for(int i=1;i<=A;i++){
                ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
            }
        }
        else{
            bool f=1;
          for(int i=2;i<=sqrt(A);i++){
            if(A%i==0)f=0;
          }
        if(f){
            for(int i=a/A;i*A<=b;i++){
                if(i*A>=a){
                    ans=min(ans,(i*A)*(i*A+A)/gcd(i*A,i*A+A));
                }
            }
        }
        else{
            for(int i=1;i<=sqrt(A);i++){
            if(A%i==0){
            if(i>=a&&i<=b)ans=min(ans,i*(i+A)/gcd(i,i+A));
            if(A/i>=a&&A/i<=b) ans=min(ans,(A/i)*(A/i+A)/gcd(A/i,A/i+A));
            }
          }
        }
        }
        cout<<ans<<"\n";
        t--;
    }
    return 0;
}
