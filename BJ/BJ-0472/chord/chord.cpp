#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while (t--){
        int a,b; cin>>a>>b;
        if (a>b) swap(a,b);
        int V=b-a;
        if (V==0){
            cout<<a<<"\n";
        }
        else if (a>=V){
            int k=a%V;
            a+=(V-k)%V; b+=(V-k)%V;
            cout<<a/__gcd(a,b)*b<<"\n";
        }
        else{
            int val=V;
            for (int i=1; i*i<=V; i++){
                if (V%i) continue;
                if (i>=a)val=min(val,i);
                if (V/i>=a) val=min(val,V/i);
            }
            int tmp=val-a; a+=tmp; b+=tmp;
            cout<<a/__gcd(a,b)*b<<"\n";
        }
    }
}
