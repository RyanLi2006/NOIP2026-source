#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll getans(ll a,ll cha,ll up){
    ll bs = a/cha;
    if(a%cha!=0)bs++;
    // cerr << a << " " << cha << "\n";
    // cerr << (bs+up)*bs*cha << "\n";
    return (bs+up)*bs*cha;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--){
        ll a,b;
        cin >> a >> b;
        if(a > b)swap(a,b);
        ll cha = b-a;
        if(cha == 0){
            cout << b << "\n";
        }
        else{
            ll ans = LLONG_MAX;
            for(ll i = 1;i*i <= cha;i++){
                if(cha%i==0){
                    ll nowans = getans(a,i,cha/i);
                    ans = min(nowans,ans);
                    nowans = getans(a,cha/i,i);
                    ans = min(nowans,ans);
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}