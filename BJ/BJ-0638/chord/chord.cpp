#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int c, t;
int a, b;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(abs(a-b)==1){
            cout << a*b << endl;
        }
        else{
            int ans=1e15+5;
            for(int i=0;i<=a*b;i++){
                int aa=a+i, bb=b+i;
                int g=gcd(aa,bb);
                ans=min(ans,aa*bb/g);
            }
            cout << ans << endl;
        }
    }
    return 0;
}
