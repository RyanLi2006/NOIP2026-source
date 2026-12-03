#include<bits/stdc++.h>
#define int long long
using namespace std;
int c , T , a , b , ans;
void upd(int y){
    int tmp = (((b + y - 1) / y) * y - ((a + y - 1) / y) * y + a - b) / y;
    int x = ((a + y - 1) / y) * y + max(0ll,tmp) * y - a;
    ans = min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> a >> b;
        if(a<b)swap(a,b);
        int x = a - b;ans = a * b / __gcd(a,b);
        for(int i=1;i*i<=x;i++){
            if(x%i==0)upd(i) , upd(x/i);
        }
        cout << ans << "\n";
    }
    return 0;
}