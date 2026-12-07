#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,c,a,b,m[9] = {1,10,100,1000,10000,100000,1000000,10000000,100000000};
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ll ans = 1e18,fl = 0,ii;
        if(b<a)swap(a,b);
        for(int i = 0;i<=8;i++){
            ll aa = a/m[i],bb = b/m[i];
            if(aa*m[i]!=a||bb*m[i]!=b)break;
            else if(bb-aa == 1)fl = 1,ii = i;
        }
        if(a == b)cout<<a<<endl;
        else if(fl)cout<<a/m[ii]*b<<endl;
        else if(b%a == 0)cout<<b<<endl;
        else{
            ll s = b-a;
            if(s>a){
                for(ll i = sqrt(s);i>=1;i--){
                    if(s%i == 0){
                        ll x = -a+s/i;
                        if(x>0){
                            ans = min(ans,x);
                        }
                    }
                }
                cout<<ans+b<<endl;
            }
            else{
                ll d = 1,t = 1e5;
                while(t--){
                    ll xx = __gcd(a+d,b+d);
                    ll yy = 1ll*xx*(a+d)*(b+d);
                    if(yy<0)break;
                    ans = min(ans,yy);
                    d++;
                }
                cout<<ans;
            }
        }
    }
    return 0;
}
