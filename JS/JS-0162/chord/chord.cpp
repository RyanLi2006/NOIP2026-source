#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int gcd(int a,int b){return a%b==0?b:gcd(b,a%b);}
int C,T,a,b,d,l;ll ans;
ll clac(int g){
    ll t=1LL*((a-1)/g+1)*g;
    return t*(t+d)/g;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    for(;T--;){
        cin>>a>>b;
        if(a==b)cout<<a<<endl;
        else{if(a>b)swap(a,b);
            ans=1LL*a*b/gcd(a,b),d=b-a,l=sqrt(d);
            for(int i=1;i<=l;i++){
                if(d%i==0)ans=min(ans,clac(i)),ans=min(ans,clac(d/i));
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}