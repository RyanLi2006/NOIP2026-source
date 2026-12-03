#include <bits/stdc++.h>
using namespace std;
#define int long long
int t;
int INF=1000;
int gcd(int a,int b){
    swap(a,b);
    while(a%b){
        int c=a%b;
        a=b;
        b=c;
    }
    return b;
}
void solve(){
    int a,b;
    cin >> a >> b;
    if(a>b) swap(a,b);
    if(b%a==0){
        cout<< b<<endl;
        return ;
    }
    if(b-a<a){
        int ans=a*b/gcd(a,b);
        cout << ans;
    }
    else cout << (b-a)*2;
    cout << endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int u;
    cin >> u;
    cin >> t;
    //cout << gcd(u,t)<<endl;
    while(t--) solve();
    return 0;
}
