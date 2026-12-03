#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> PII;
const int N = 1e6+5, inf = 2e9;

ll gcd(ll a, ll b){
    return (b == 0 ? a : gcd(b, a % b));
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int c, T; cin>>c>>T;
    while(T --){
        ll a, b; cin>>a>>b;
        if(a < b){swap(a, b);}
        if(a == b){cout<<a<<"\n"; continue;}
        if(b <= a - b){
            ll x = inf, t = a - b;
            for(int i=1;i<=t/i;i++)if(t % i == 0){
                if(i >= b){x = min(x, i - b);}
                if((t / i) >= b){x = min(x, (t / i) - b);}
            }
            cout<<a + x<<"\n";
        }
        else{
            ll x = (a - b) - (b % (a - b));
            if(x == a - b){cout<<a * b / (a - b)<<"\n";}
            else{
                cout<<(a + x) * (b + x) / (a - b)<<"\n";
            }
        }
    }
    //cout<<1LL * inf * inf<<"\n";
    return 0;
}