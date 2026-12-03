#include <bits/stdc++.h>
using namespace std;
int c,t,tp[105];
typedef long long ll;
ll ans;
ll qiugong(ll x, ll y){//x - > min , y- > max
    ll j = 1;
    while ((y * j) % x != 0 ){
        j++;
    }
    return y * j;
}
void  work(){
    ll a,b;
    cin >> a >> b;
    ll c = max(a,b);
    ll d = min(a,b);
    ans = 0;
    if( d == 1 || c - d == 0 || c % d == 0){
            ans = c;return;
    }
    else if (c - d == 1){
        ans = c * d ;return;
    }else{
    ans = c * d;
    ll p = c;
    while(d < p){
        ll w =qiugong (d,c);
        ans = min(w,ans);
        d++;
        c++;
        }
    }
}
int main(){
   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
     cin >> c >>t;
     for(int i = 1;i <= t;i++){
        work();
        tp[i] = ans;
     }
     for(int i = 1;i <= t;i++){
        cout << tp[i] <<'\n';
     }
     return 0;
}
