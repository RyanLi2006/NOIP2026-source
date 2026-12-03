#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,a,b;
ll f(int x,int y){
    int g=__gcd(x,y);
    ll num=1LL*x*y/g;
    return num;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ll ans=LLONG_MAX;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        else if(a>b){
           swap(a,b); 
        }
        if(b-a==1){
            ans=1LL*a*b;
            cout<<ans<<"\n";
            continue;
        }
        ll k=f(a,b);
        for(int i=0;i<=b-a;i++){
            ll m;
            m=f(a+i,b+i);
            if(m<=k) ans=min(ans,m);
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}
//g++ chord.cpp -o chord -o2 -std=c++14 -static