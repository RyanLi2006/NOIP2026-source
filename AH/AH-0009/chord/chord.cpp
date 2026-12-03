#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
#define pb push_back
#define mkp make_pair
#define ll long long
#define oo 3100000000000000000
using namespace std;
bool isp(int x){
    for(int y=2;1ll*y*y<=x;y++){
        if((x%y)==0) return 0;
    }
    return 1;
}
int a,b;
ll gt(int y){
    int k=(b+y-1)/y;
    ll x=1ll*k*y-b;
    return 1ll*(a+x)*(b+x)/y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int cid,test;
    cin>>cid>>test;
    while(test--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int x=a-b;
        ll ans=oo;
        if(isp(x)){
            ans=min(gt(1),gt(x));
            cout<<ans<<'\n';
            continue;
        }
        for(int y=1;1ll*y*y<=x;y++){
            if((x%y)==0){
                ans=min(ans,gt(y));
                ans=min(ans,gt(x/y));
            }
        }
        cout<<ans<<'\n';
    }


    return 0;
}