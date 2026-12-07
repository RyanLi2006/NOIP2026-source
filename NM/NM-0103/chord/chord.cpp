#include<bits/stdc++.h>
using namespace std;
long long c,a,b;
long long gcd(long long x,long long y){
    if(!y) return x;
    return gcd(y,x%y);
}
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0){
        cout<<a<<"\n";
        return ;
    }
    if(c<=9){
        long long d=a*b/gcd(a,b),ans=d;
        for(long long i=1;a+i<=d;i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
        cout<<ans<<"\n";
        return ;
    }
    if(c<=12){
        cout<<a*b<<"\n";
        return ;
    }
    if(c<=15){
        long long ans=a*b/gcd(a,b);
        for(long long i=1;i<=a-b+10;i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
        cout<<ans<<"\n";
        return ;
    }
    if(c<=18){
        int k=ceil(b*1.0/(a-b))*(a-b);
        k-=b;
        cout<<min(a*b/gcd(a,b),(a+k)*(b+k)/gcd(a+k,b+k))<<"\n";
    }
    cout<<a*b/gcd(a,b)<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _=1;
    cin>>c>>_;
    while(_--) solve();
    return 0;
}
