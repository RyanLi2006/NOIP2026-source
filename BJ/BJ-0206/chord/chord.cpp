#include<bits/stdc++.h>
#define ll long long
#define rep(a,b,c,d) for(ll (a)=(b);(a)<=(c);(a)+=(d))
#define per(a,b,c,d) for(ll (a)=(b);(a)>=(c);(a)-=(d))
#define endl "\n"
using namespace std;

ll c,t,a,b;

void solve() {
    if(a>b) swap(a,b);
    if(a==b) cout<<a<<endl;
    else {
        ll dif=b-a;
        if(dif<=a) {
            if(a/dif*dif==a) cout<<(a*b/__gcd(a,b))<<endl;
            else {
                cout<<(dif*(a/dif+1))*(dif*(a/dif+2))/__gcd(dif*(a/dif+1),dif*(a/dif+2))<<endl;
            }
        }
        else {
            vector<ll> p;
            for(ll i=1;i*i<=dif;i++) {
                if(dif%i==0) {
                    if(i*i==dif) p.push_back(i);
                    else {
                        p.push_back(i);p.push_back(dif/i);
                    }
                }
            }
            sort(p.begin(), p.end());
            ll m=*lower_bound(p.begin(), p.end(), a);
            cout<<m+dif<<endl;
        }
    }
}

// 900000001 999999991

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;
    while(t--) {
        cin>>a>>b;
        solve();
    }
    return 0;
}