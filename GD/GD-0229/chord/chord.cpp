#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll ans(ll x,ll y){
	return x*y/__gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	for(ll x,y,d;t--;){
		cin>>x>>y;
		if(x>y)
			swap(x,y);
		d=ans(x,y);
		if(x<y-x){
			for(ll i=1;i*i<=y-x;i++){
				if((y-x)%i==0){
					if(i>x)
						d=min(ans(i,y+(i-x)),d);
					else if((y-x)/i>x)
						d=min(ans((y-x)/i,y+((y-x)/i-x)),d);
						
				}
			} 
			d=min(ans(y-x,2*(y-x)),d);
		}
		else if(y-x)
			d=min(ans(x+((y-x)-x%(y-x)),y+((y-x)-x%(y-x))),d);
		ll res=LLONG_MAX,X=-1;
		for(int z=0;z<=y*10;z++){
			if(ans(x+z,y+z)<res)
				X=z;
			res=min(res,ans(x+z,y+z));
		}
		if(res!=d){
			cout<<x<<' '<<y<<'\n';
			cout<<res<<' '<<d<<'\n';
			cout<<X<<'\n';
			return 0;
		}
		//cout<<d<<'\n';
	}
}
