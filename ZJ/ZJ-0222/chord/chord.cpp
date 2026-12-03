#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll x,y;
void solve(){
	cin>>x>>y;
	if(x<y) swap(x,y);
	ll ans=x*y/__gcd(x,y);
	for(int i=1;i<=x*y;i++){
		ans=min(ans,((x+i)*(y+i))/__gcd(x+i,y+i));
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c>=10&&c<=12){
		while(T--){
			ll x,y;
			cin>>x>>y;
			cout<<x*y<<"\n";
		}
		return 0;
	}
	if(c>=13&&c<=15){
		while(T--){
			ll x,y;
			cin>>x>>y;
			if(x<y) swap(x,y);
			ll ans=x*y/__gcd(x,y);
			for(int i=2;i<=(x-y)/2;i++){
				if((x-y)%i==0){
					ll tmp=i,n;
					if(x%tmp==0) n=x/tmp;
					else n=x/tmp+1;
					ans=min(ans,n*tmp*(n*tmp-(x-y))/__gcd(n*tmp,(n*tmp-(x-y))));
					tmp=(x-y)/i;
					if(x%tmp==0) n=x/tmp;
					else n=x/tmp+1;
					ans=min(ans,n*tmp*(n*tmp-(x-y))/__gcd(n*tmp,(n*tmp-(x-y))));
				}
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(c>=16&&c<=18){
		while(T--){
			ll x,y,n;
			cin>>x>>y;
			if(x<y) swap(x,y);
			if(x%(x-y)==0) n=x/(x-y);
			else n=x/(x-y)+1;
			cout<<n*(x-y)*(n*(x-y)-(x-y))/__gcd(n*(x-y),(n*(x-y)-(x-y)))<<"\n";
		}
		return 0;
	}
	while(T--){
		solve();
	}
	return 0;
}