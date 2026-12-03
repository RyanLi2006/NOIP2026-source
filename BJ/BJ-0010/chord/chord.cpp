#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
const long long inf = 9e18;
int C,T;
inline long long getans(int a,int b,int d){
    int x = d - b % d;
    if(x == d){
        x = 0;
    }
    return 1LL * (a + x) * (b + x) / d;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> C >> T;
    while(T--){
        int a,b;
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        int c = abs(a - b);
        long long ans = inf;
        for(int i = 1;1LL * i * i <= c;i++){
            if(!(c % i)){
                ans = min(ans,getans(a,b,i));
                ans = min(ans,getans(a,b,c / i));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
