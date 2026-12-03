#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int inf = 1e18;
int _,a,b,c;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> _;
    while(_--){
        cin >> a >> b;
        if(a>b) swap(a,b);
        if(a==b){
            cout << a << '\n';
            continue;
        }
        int x=b-a;
        vector<int> d;
        for(int i = 1;i*i <= x;i ++){
            if(x%i==0){
                d.pb(i);
                if(i*i!=x){
                    d.pb(x/i);
                }
            }
        }
        int minn=a/__gcd(a,b)*b;
        for(auto it : d){
            if(it>=a){
                int del=it-a;
                minn=min(minn,(a+del)/__gcd(a+del,b+del)*(b+del));
            }
        }
        if(b-a<=a){
            int ch=(a+b-a-1)/(b-a),del=ch*(b-a)-a;
            minn=min(minn,(a+del)/__gcd(a+del,b+del)*(b+del));
        }
        cout << minn << '\n';
    }
    return 0;
}