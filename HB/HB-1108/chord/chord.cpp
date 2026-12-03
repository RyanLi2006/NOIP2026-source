#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll zxgbs(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b-a<=1){
            cout<<zxgbs(a,b)<<endl;
            continue;
        }
        ll ans=zxgbs(a,b);
        for(ll i=0;i<=(b-a);i++){
            ans=min(ans,zxgbs(a+i,b+i));
        }
        //cout<<zxgbs(a+(b%a/(b/a)),b+(b%a/(b/a)))<<endl;
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
