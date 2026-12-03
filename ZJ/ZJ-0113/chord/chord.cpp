#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 5min 切了，应该是橙

    int C,T;
    cin>>C>>T;
    while(T--) {
        int a,b;
        cin>>a>>b;
        int d=abs(a-b);
        ll res=(ll)a/__gcd(a,b)*b;
        for(int i=1;i*i<=d;++i) {
            if(d%i) continue;
            {
                int x=i-a%i;
                if(x==i) x=0;
                res=min(res,ll(a+x)/i*(b+x));
            }
            {
                int j=d/i;
                int x=j-a%j;
                if(x==j) x=0;
                res=min(res,ll(a+x)/j*(b+x));
            }
        }
        cout<<res<<'\n';
    }
}