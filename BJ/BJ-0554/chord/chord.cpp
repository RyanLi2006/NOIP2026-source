#include<iostream>
#define int long long
using namespace std;
int a,b;
int gcd(int a,int b){
    if(b == 0) return a;
    return gcd(b,a % b);
}
int lcm(int a,int b){
    return a / gcd(a,b) * b;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        int ans = 8e18;
        for(int i = 1;i * i <= abs(a - b);i++){
            if(abs(a - b) % i) continue;
            int j = abs(a - b) / i;
            ans = min(ans,lcm(a + (i - a % i) % i,b + (i - b % i) % i));
            ans = min(ans,lcm(a + (j - a % j) % j,b + (j - b % j) % j));
        }
        cout<<ans<<"\n";
    }
}
