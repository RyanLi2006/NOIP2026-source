#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll x,ll y){
    if(x==0ll)return y;
    return gcd(y%x,x);
}
ll lcm(ll x,ll y){
    return x*y/gcd(x,y);
}
int c,t;
ll solve(ll a,ll b){
    ll d=b-a,t=0;
    if(d==0)return a;
    if(a<=d){
        ll i=1;
        vector<int>v;
        for(;i*i<=d;i++)
            if(d%i==0){
                v.push_back(i);
                v.push_back(d/i);
            }
        sort(v.begin(),v.end());
        for(ll i:v){
            if(i>=a){
                t=i-a;
                break;
            }
        }
    }
    else{
        if(a%d!=0){
            t=d-a%d;
        }
    }
    return min(lcm(a+t,b+t),lcm(a,b));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        cout<<solve(a,b)<<'\n';
    }
    return 0;
}
/*
尝试变成间隔的倍数或因数。
9:06 AC。不要写挂。
*/