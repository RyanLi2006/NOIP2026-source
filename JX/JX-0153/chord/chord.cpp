#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a>b) swap(a,b);
        if(a==b){
            cout << a << '\n';
        }
        else{
            int k = max(1ll,(int)ceil(a*1.0/(b-a)));
            int p = k*(b-a)/a;
            int tp = 1;
            for(int i = 1;i*i<=k*(b-a)&&i<=p;i++){
                if(k*(b-a)%i==0) tp=max(tp,(k*(b-a)/i>p?i:k*(b-a)/i));
            }
            cout << ((k*b-a*k-a*tp)/tp+b)*k << '\n';
        }
    }
    return 0;
}
// 9:38 all pretest pass
// my first noip...
