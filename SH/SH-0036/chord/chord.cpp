#include <bits/stdc++.h>
using namespace std;
int c,t,a,b,dt;
long long ans;
int gcd(int a,int b) {
    return b?gcd(b,a%b):a;
}
inline long long lcm(int a,int b) {
    return 1ll*(a/gcd(a,b))*b;
}
inline void test(int x) {
    int c=x-a%x;
    ans=min(ans,lcm(a+c,b+c));
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for (int _=1;_<=t;++_) {
        cin>>a>>b;
        dt=abs(a-b);
        ans=lcm(a,b);
        for (int i=1;i*i<=dt;++i) if (dt%i==0) test(i),test(dt/i);
        cout<<ans<<'\n';
    }
}