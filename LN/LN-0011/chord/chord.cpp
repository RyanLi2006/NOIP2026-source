#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
ll a,b;vector<int> p;
/*void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<b<<'\n';
        return;
    }
    ll c=b-a;
    
    ll nxt=0;
    if(a%c==0) nxt=a;
    else nxt=(a/c+1)*c;
    ll x=nxt-a;
    a=nxt;b=b+x;
    cout<<a*b/__gcd(a,b)<<'\n';
}*/
void calc(int x){
    for(int i=1;i<=sqrt(x)+1;i++){
        if(x%i==0){
            p.push_back(i);
            p.push_back(x/i);
        }
    }
}
void solve(){
    cin>>a>>b;p.clear();
    if(a>b) swap(a,b);
    if(a==b){cout<<b<<'\n';return;}
    ll c=b-a;
    calc(c);
    ll mn=1e18;
    for(auto x:p){
        ll nxt=0;
        if(a>x){
            if(a%x==0) nxt=a;
            else nxt=(a/x+1)*x;
            ll q=nxt-a;
            ll aa=nxt;ll bb=b+q;
            mn=min(mn,aa*bb/__gcd(aa,bb));
        }else{
            nxt=x;
            ll aa=nxt,bb=b+(nxt-a);
            mn=min(mn,aa*bb/__gcd(aa,bb));
        }
    }
    cout<<mn<<'\n';
}
signed main(){
    freopen("chord1.in","r",stdin);
    freopen("chord1.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int c,T;cin>>c>>T;
    for(int _=1;_<=T;_++) solve();
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/