#include<bits/stdc++.h>
#define int long long
#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;

int a,b;


void solve(){
    cin>>a>>b;
    if(a<b)swap(a,b);
    fd(k,a/b,2){
        if((a-b)%(k-1)==0){
            cout<<a-b+(a-b)/(k-1)<<'\n';
            return;    
        }
    }
    cout<<(a*b)/__gcd(a,b)<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}