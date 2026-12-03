#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int res;
int lcm(int a,int b){return a/__gcd(a,b)*b;}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t --){
        int a,b;cin >> a >> b;
        res = LONG_MAX;
        int c = abs(a-b);
        int mn = min(a,b);
        int mx = max(a,b);
        for(int i = mn;i <= mx;i ++){
            res = min(res,lcm(i,i+c));
            if(__gcd(i,i+c) == i)break;
        }cout << res << endl;
    }
    return 0;
}
