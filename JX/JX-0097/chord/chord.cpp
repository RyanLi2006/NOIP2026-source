#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
    int x,y; cin>>x>>y;
    int a=min(x,y);
    int b=max(x,y);
    int ba=b-a;
    if(a==b){
        cout<<a<<'\n';
    }else if(a>ba){
        cout<<(a*b)/__gcd(a,b)<<'\n';
    }else if(b%a==0){
        cout<<b<<'\n';
    }else{
        int k=b/a;
        for(int i=k;i>=2;i--){
            if((b-a*i)%(i-1)==0){
                int l=(b-a*i)/(i-1);
                cout<<b+l<<'\n';
                return ;
            }
        }
        cout<<(a*b)/__gcd(a,b)<<'\n';
    }
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
