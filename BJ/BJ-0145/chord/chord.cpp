#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

#define int long long
const int N=1e5+10;
vector<int> v;

void Solve() {
    int n,m;cin>>n>>m;
    if(n>m) swap(n,m);
    int d=m-n;
    if(d==0) {cout<<m<<endl;return ;}
    v.clear();
    for(int i=1;i*i<=d;i++) {
        if(d%i==0) {
            v.push_back(i);
            v.push_back(d/i);
        }
    }long long ret=n*m/(long long)__gcd(n,m);
    for(auto x:v) {
        int g=__gcd(d,x);
        int delt=x-n%x;
        ret=min(ret,(n+delt)*(m+delt)/g);
        // cout<<d<<' '<<x<<' '<<g<<' '<<delt<<" | "<<(n+delt)<<' '<<(m+delt)<<' '<<(n+delt)*(m+delt)/g<<endl;
    }cout<<ret<<endl;
    return ;
}

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) Solve();
    return 0;
}