#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll a[N],b[N],sum[N],br[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>b[i];
		if((c==0)||15<=c&&c<=17){
			for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			ll Max=0;
			for(ll i=1;i<=n;i++){
				Max=max(Max,a[i]-sum[i-1]);
				br[i]=Max;
			}
			while(q--){
				ll at,sp,ti;
				cin>>at>>sp>>ti;
				ll mx=upper_bound(b+1,b+n+1,sp+ti)-b;
				if(mx==1) cout<<at<<" ";
				else{
					mx--;
					ll ap=upper_bound(br+1,br+mx+1,at)-br;
					cout<<at+sum[ap-1]<<" ";
				}
			}
		}else{
			while(q--){
				ll at,sp,ti,l,r,t=0,dt=1,cnt=0;
				cin>>at>>sp>>ti;
				ll d=upper_bound(b+1,b+n+1,sp)-b;
				l=d-1,r=d;
				while(true){
					if(cnt==2) break;
					if((!dt&&l==0)||(dt&&r==n+1)) break;
					if(t+abs(b[(dt?r:l)]-sp)>ti) break;
					t+=abs(b[(dt?r:l)]-sp),sp=b[(dt?r:l)];
					if(at>=a[(dt?r:l)]) at+=a[(dt?r:l)],(dt?r++:l--),cnt=0;
					else dt=(dt+1)%2,cnt++;
				}
				cout<<at<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
