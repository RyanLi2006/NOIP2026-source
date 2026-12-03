#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll test_data_type, t, a, b, ans;

ll gcd(ll a, ll b){
    if (b%a==0) return a;
    return gcd(b%a, a);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio();
    cin.tie(0);
    cout.tie(0);

    cin>>test_data_type>>t;
    while(t--){
        cin>>a>>b;
        ans=a*b/gcd(a, b);
        ll c=abs(b-a);
        if (c==0){
            cout<<a<<endl; continue;
        }
        for (ll i=1;i*i<=c;i++){
            if (c%i==0){
                ans=min(ans, (a+i-a%i)/i*(b+i-b%i));
                ll it=c/i;
                ans=min(ans, (a+it-a%it)/it*(b+it-b%it));
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}

