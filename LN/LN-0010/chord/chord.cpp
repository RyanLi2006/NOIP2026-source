#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a,ll b){
    while(b){
        ll c = a % b;
        a = b;
        b = c;
    }
    return a;
}
ll lcm(ll a,ll b){
    return a * b / gcd(a,b);
}

ll a,b;
void query1(){
    cin>>a>>b;
    if(a > b)swap(a,b);
    ll up = lcm(a,b);
    ll ans = up;
    for(ll i = 0;i<=up;i++){
        ans = min(ans,lcm(a+i,b+i));
    }
    cout<<ans<<"\n";
}
void query2(){
    cin>>a>>b;
    cout<<a*b<<"\n";
}
void query3(){
    cin>>a>>b;
    if(a > b)swap(a,b);
    ll w = b - a;
    ll up = w;
    ll ans = lcm(a,b);
    for(ll i = 0;i<=up;i++){
        ans = min(ans,lcm(a+i,b+i));
    }
    cout<<ans<<"\n";
}
void query4(){
    cin>>a>>b;
    if(a > b)swap(a,b);
    ll z = b - a;
    ll l = lcm(a,b);
    if(a <= z){
        cout<<min(l,z*2)<<"\n";
    }
    else{
        cout<<l<<"\n";
    }
}
void query5(){
    cin>>a>>b;
    if(a > b)swap(a,b);
    ll w = b - a;
    ll ans = lcm(a,b);
    if(a > w)cout<<ans<<"\n";
    else{
        ans = min(ans,w*2);
        for(ll i = 0;(i+a) * (i+a) <= w;i++){
            if(w % (i+a) == 0){
                ans = min(ans,b + i);
                break;
            }
        }
        cout<<ans<<"\n";
    }
}
int t,c;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if(c <= 9){
            query1();
        }
        else if(c <= 12){
            query2();
        }
        else if(c <= 15){
            query3();
        }
        else if(c <= 18){
            query4();
        }
        else{
            query5();
        }
    }
}
