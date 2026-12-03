#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a < b)swap(a,b);
        int xz = a - b;
        if(!xz){
            cout<<a<<'\n';
            continue;
        }
        if(xz > b){
            bool en = false;
            int v = 0;
            for(int i = b;i <= sqrt(xz);++i)
                if(!(xz % i)){
                    en = true;
                    cout<<(a + i - b) * i / __gcd(i,a + i - b)<<'\n';
                    break;
                }
            if(en)continue;
            for(int i = sqrt(xz);i >= 1;--i){
                if(!(xz % i) && (xz / i) >= b){
                    int ii = xz / i;
                    cout<<(a + ii - b) * ii / __gcd(ii,a + ii - b)<<'\n';
                    break;
                }
            }
            continue;
        }
        int bs = ((b - 1) / xz + 1) * xz;
        cout<<(a + bs - b) * bs / __gcd(bs,a + bs - b)<<'\n';
    }
    return 0;
}