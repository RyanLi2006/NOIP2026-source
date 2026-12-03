#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll c=max(a,b)-min(a,b);
        ll ans=1e18+7;
        if(c==0){
			cout<<a<<'\n';continue;
		}
        for(ll i=1;i*i<=c;i++){
            if(c%i==0){
                ll p1=((a+i-1)/i*i),p2=((b+i-1)/i*i);
                ans=min(ans,p1*p2/__gcd(p1,p2));
                p1=((a+(c/i)-1)/(c/i)*(c/i));
                p2=((b+(c/i)-1)/(c/i)*(c/i));
                ans=min(ans,p1*p2/__gcd(p1,p2));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
