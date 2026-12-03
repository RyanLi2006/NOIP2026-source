#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(c==16||c==17||c==18){
            int d=(a-1)/(b-a)+1;
            int x=d*(b-a);
            int y=b+(x-a);
            int lcm=x*y/__gcd(x,y);
            cout<<lcm<<'\n';
            continue;
        }
        int mn=1e18;
        for(int i=0;i<=b-a;i++){
            int lcm=(a+i)*(b+i)/__gcd(a+i,b+i);
            if(lcm<mn){
                mn=lcm;
            }
        }
        cout<<mn<<'\n';
    }
    return 0;
}