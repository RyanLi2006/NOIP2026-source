#include <bits/stdc++.h>
using namespace std;

#define int long long

int c,t,a,b;

int find_(int x) {
    for (int i=x/b;i;i--)
        if (x%i==0 && x/i>=b)
            return i;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    while (t--) {
        cin>>a>>b;
        if (a<b) swap(a,b);
        int t=a-b;
        int dis=t;
        if (!t) {cout<<a<<"\n";continue;}
        // if (t<b) t*=ceil(1.0*b/t);
        // if (t<b) {cout<<a*b/__gcd(a,b)<<"\n";continue;}
        if (t<b) {cout<<(int)(ceil(1.0*b/t)*ceil(1.0*a/t))*t<<"\n";continue;}
        int k=find_(t);
        // cout<<k<<"\n";
        cout<<t/k+dis<<"\n";
    }

    return 0;
}