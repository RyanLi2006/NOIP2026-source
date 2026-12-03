#include <bits/stdc++.h>
#define int long long
using namespace std;
vector <int> ys;
void work() {
    
    int a,b;
    cin>>a>>b;
    if (a<b) swap(a,b);
    if (a==b) {
        cout<<a<<'\n';
        return;
    }

    int c=a-b;
    if (c>=b) {
        ys.clear();
        ys.push_back(1);
        for (int i=2;i*i<=c;i++) {
            if (c%i==0) {
                ys.push_back(i);
                if (i*i!=c) ys.push_back(c/i);
            }
        }
        ys.push_back(c);
        // for (int i:ys) {
        //     cerr<<i<<' ';
        // }
        sort(ys.begin(),ys.end());
        auto it=lower_bound(ys.begin(),ys.end(),b);
        if (it==ys.end()) cout<<(a*b)<<'\n';
        else cout<<(*it)+c<<'\n';
    } else {
        int bbs=(b+c-1)/c;
        cout<<bbs*(bbs*c+c)<<'\n';
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--) work();
}