#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c,t,a,b;
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a>b)swap(a,b);
    int l=b-a;
    if(a<l){
        int x=0;
        for(int i=1;i*i<=l;i++){
            if(l%i==0){
                if(i>=a){
                    cout<<b+i-a<<'\n';
                    return;
                }
                if(l/i>a)x=b+l/i-a;
            }
        }
        cout<<x<<'\n';
        return;
    }
    int na=(a+l-1)/l*l;
    cout<<(b+na-a)/__gcd(b+na-a,na)*na<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
