#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int> 
#define dle long double
#define fi first
#define sec second
#define rep(i,a,b) for(int i = a;i<=b;i++)
#define per(i,a,b) for(int i = a;i>=b;i--)
#define endl '\n'
vector<int> chai(int x) {
    vector<int> res,v;
    for(int i = 1;i*i<=x;i++)
        if(x%i==0) v.push_back(i);
    for(int i:v) if(x/i!=i) 
        res.push_back(x/i);
    for(int i:v) res.push_back(i);
    sort(res.begin(),res.end());
    return res;
}
signed main() {
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) {
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);if(a==b) 
        {cout<<a<<endl;continue;}
        int k = b-a;if(a>k) {
        int na = (a/k)*k+bool(a%k)*k;
        cout<<na*(na+k)/__gcd(na,na+k)<<endl;
        continue;}vector<int> v = chai(k);
        for(int x:v) if(x>=a) 
        {cout<<x*(x+k)/__gcd
        (x,x+k)<<endl;break;}
    }
    return 0;
}
