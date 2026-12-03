#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T; cin>>C>>T;
    while(T--){
        ll a,b; cin>>a>>b;
        if(b>a) swap(a,b);
        ll c=a-b;
        if(c==1) {
            cout<<a*b<<"\n";
            continue;
        } else if(c==0){
            cout<<a<<"\n";
            continue;
        }
        ll ans=a*b;
        for(ll i=2;i*i<=c;i++){
            if(c%i==0){
                ll a1=ceil(a*1.0/i)*i,b1=ceil(b*1.0/i)*i;
                ans=min(ans,a1/gcd(a1,b1)*b1);
                ll u=c/i;
                a1=ceil(a*1.0/u)*u,b1=ceil(b*1.0/u)*u;
                ans=min(ans,a1/gcd(a1,b1)*b1);
            }
        }
        ll a1=ceil(a*1.0/c)*c,b1=ceil(b*1.0/c)*c;
        ans=min(ans,a1/gcd(a1,b1)*b1);
        cout<<ans<<"\n";
    }
    return 0;
}
//big#Surprise@26
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/