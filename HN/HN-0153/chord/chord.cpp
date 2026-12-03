#include<bits/stdc++.h>
using namespace std;

long long a,b,t,ans;

long long gcd(long long x,long long y){
    long long t;
    while(y) t=x%y , x=y , y=t;
    return x;
}

long long lcm(long long x,long long y){ return (x*y)/gcd(x,y); }

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T;
    while(T--){
        cin>>a>>b , t=abs(a-b);
        if(b<a) swap(a,b);  //a<b
        if(!a){ cout<<b<<'\n'; continue; }  //a==0
        if(a==b){ cout<<a<<'\n'; continue; }  //a==b
        if(t==1){ cout<<a*b<<'\n'; continue; }  //A
        if(t<=10000){  //B
            ans=1e18;
            for(int i=0;i<=t;i++) ans=min(ans,lcm(a+i,b+i));
            cout<<ans<<'\n';
            continue;
        }

        ans=1e18;
        for(int i=0;i<=t;i++) ans=min(ans,lcm(a+i,b+i));
        cout<<ans<<'\n';
    }
    return 0;
}
