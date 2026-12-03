#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
bool check(ll x,ll y,ll k){
	ll minn=min(x,y);
	ll maxx=max(x,y);
	if(minn*k>=maxx) return 1;
	else return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll l=0,r=a*b,res=2e18,k=2;
		if(c>=16&&c<=18&&abs(a-b)<min(a,b)){
			ll d=abs(a-b);
			ll d2=d-min(a,b);
			a+=d2,b+=d2;
			cout<<(a*b)/__gcd(a,b)<<endl;
			continue;
		}
		while(1){
			while(l<=r){
				ll mid=(l+r)>>1;
				if(check(a+mid,b+mid,k)) r=mid-1;
				else l=mid+1;
			}
			__int128 na=a+l,nb=b+l;
			__int128 lcmm=(na*nb)/__gcd(na,nb);
			res=min((__int128)res,lcmm);
			if(l==0) break;
			r=l,l=0,k++;
		}
		cout<<res<<'\n';
	}
	return 0;
}
