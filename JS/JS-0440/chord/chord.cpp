#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll x,ll y){
    if (x<y)swap(x,y);
    if (!y)return x;
    return gcd(y,x%y);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        ll a,b;
        cin>>a>>b;
        if (a==b){
            cout<<a<<'\n';
            continue;
        }
        if (a<b)swap(a,b);
        if (a/b>=2){
            for (ll m=a/b;m>=2;m--){
                if (!((a-m*b)%(m-1))){
                    cout<<(a+(a-m*b)/(m-1))<<'\n';
                    break;
                }
            }
        }
        else{
            cout<<(a*b/gcd(a,b))<<'\n';//wrong
        }
    }
    return 0;
}
