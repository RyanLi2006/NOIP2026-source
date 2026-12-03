#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll lcm(ll x,ll y){
    return x/__gcd(x,y)*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){//zuoyouwusuoweide
        ll a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a==b||b==1){
            cout<<a<<'\n';
        }else if((a==b-1)||(b==a-1)){
            cout<<a*b<<'\n';
        }else{
            ll minn=lcm(a,b);ll tmp=a-b;
            for(int i=1;i<=tmp;++i){
                minn=min(minn,lcm(a+i,b+i));
            }
            cout<<minn<<'\n';
        }
    }
    return 0;
}