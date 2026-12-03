#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,a,b;
ll sol(int a,int b,int x){
    return 1ll*(a+x-1)/x*x*((b+x-1)/x);
}
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(;t--;){
        cin>>a>>b;if(a==b){cout<<a<<'\n';continue;}
        int x=abs(a-b);ll ans=4e18;
        for(int i=1;i*i<=x;i++)if(x%i==0){
            ans=min(ans,min(sol(a,b,i),sol(a,b,x/i)));
        }cout<<ans<<'\n';
    }
    return 0;
}