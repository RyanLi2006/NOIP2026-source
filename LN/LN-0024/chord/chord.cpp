#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF=2e18;
int a,b,ans=INF;
void solve1(){
    ans=INF;
    cin >> a >> b;
    if(a==b){
        cout << a << "\n";
        return;
    }
    if(a>b) swap(a,b);
    for(int i=0;i<b-a;i++){
        ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
    }
    cout << ans << "\n";
}
void solve2(){
    ans=INF;
    cin >> a >> b;
    if(a<b) swap(a,b);
    int d=a-b;
    cout << min(d*((b+d-1)/d)-b+a,a*b) << "\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--){
        if(c<=15){
            solve1();
        }
        else{
            solve2();
        }
    }
}