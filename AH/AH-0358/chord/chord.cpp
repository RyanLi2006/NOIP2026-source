#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5;
ll a,b,d,ans,c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c>=16&&c<=18){
        while(t--){
            cin>>a>>b;
            d=abs(a-b);
            ll l=0,r=1e9,tmp;
            while(l<=r){
                ll mid=(l+r)>>1;
                if(mid*d>=a){
                    tmp=mid;
                    r=mid-1;
                }else l=mid+1;
            }
            ll x=tmp*d-a;
            cout<<min(a*b,d*(a+x)/d*(b+x)/d)<<"\n";
        }
        return 0;
    }
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        d=max(a,b)-min(a,b);
        ans=a*b;
        for(int i=1;i<=d;i++){
            ll l=0,r=1e9,tmp;
            while(l<=r){
                ll mid=(l+r)>>1;
                if(mid*i>=a){
                    tmp=mid;
                    r=mid-1;
                }else l=mid+1;
            }
            ll x=tmp*i-a;
            if((b+x)%i==0) ans=min(ans,i*(a+x)/i*(b+x)/i);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
