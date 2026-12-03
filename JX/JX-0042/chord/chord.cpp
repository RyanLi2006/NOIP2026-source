#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll x,ll y){
    if(x==0)return y;
    if(y==0)return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b)cout<<a<<'\n';
        else if(a==1)cout<<b<<'\n';
        else if(b==1)cout<<a<<'\n';
        else if(gcd(a,b)==a)cout<<b<<'\n';
        else if(gcd(a,b)==b)cout<<a<<'\n';
        else{
            if(a>b)swap(a,b);
            ll t=b-a;
            if(a>t){
                int p=(a+t-1)/t;
                ll a1=t*p;
                ll b1=b+a1-a;
                cout<<a1*b1/gcd(a1,b1)<<'\n';
            }
            else{
                ll a1,b1;
                if(gcd(a,t)==1){
                    a1=t;
                    b1=b+a1-a;
                }
                else{
                    int p=t/a;
                    a1=t/p;
                    b1=b+a1-a;
                }
                cout<<a1*b1/gcd(a1,b1)<<'\n';
            }
        }
    }
    return 0;
}
