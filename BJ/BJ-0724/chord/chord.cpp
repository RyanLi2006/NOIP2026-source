#include<cstdio>
#include<iostream>
using namespace std;
#define ll long long

ll C,t,a,b,c,x,ans;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        x=max(a,b)-min(a,b);
        ans=((1ll)<<62);
        for(int i=1;i*i<=x;i++){
            if(x%i)continue;
            c=i;
            ans=min(ans,c*((a+c-1)/c)*((b+c-1)/c));
            if(i*i==x)break;
            c=x/i;
            ans=min(ans,c*((a+c-1)/c)*((b+c-1)/c));
        }
        cout<<ans<<'\n';
        //cout<<a<<' '<<b<<' '<<c<<'\n';
    }

    return 0;
}
// g++ chord.cpp -o chord -std=c++14 -Wall -O2 -static