#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll x,ll y) {
    if(x%y==0) {
        return y;
    }
    return gcd(y,x%y);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) {
        ll x,y,ans=0x3f3f3f3f,bh=0;
        cin>>x>>y;
        /*
        if(abs(x-y)==1){
            cout<<x*y/gcd(x,y)<<endl;
            continue;
        }
        */
        ll k=abs(x-y);
        //cout<<k<<endl;
        if(k==0){
            cout<<x<<endl;
            continue;
        }
        if(min(x,y)<=k+1) {
            for(ll i=0; i<=x+y; i++) {
                if(ans>(x+i)*(y+i)/gcd(x+i,y+i)) {
                    ans=(x+i)*(y+i)/gcd(x+i,y+i);
                    bh=i;
                }
            }
            //cout<<ans<<" "<<x<<" "<<y<<" "<<bh<<" "<<abs(x-y)<<endl;
        }else{
            //cout<<"quc"<<endl;
            ll z=min(x,y);
            if((z-k)%k==0){
                bh=0;
            }else{
                bh=k-(z-k)%k;
            }
            ans=(x+bh)*(y+bh)/gcd(x+bh,y+bh);
        }
        cout<<ans<<endl;
    }
    return 0;
}
