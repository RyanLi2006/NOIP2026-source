#include<bits/stdc++.h>
#define int long long

using namespace std;

int c,T;
int x,y,d;

signed main() {
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--) {
		cin>>x>>y;
		
		if(x>y) swap(x,y);
		d=y-x;
		
		int ans=x*y/__gcd(x,y);
		
		for(int i=1;i<=sqrt(d);++i) {
			if(d%i==0) {
				
				int u=x,v=y;
				if(u%i!=0) {
					v+=(i-u%i);
					u+=(i-u%i);
				}
				ans=min(ans,(int)((__int128)u*(__int128)v/i));
				
				u=x,v=y;
				if(u%(d/i)!=0) {
					v+=((d/i)-u%(d/i));
					u+=((d/i)-u%(d/i));
				}
				ans=min(ans,(int)((__int128)u*(__int128)v/(d/i)));
				
			}
		}
		
		cout<<ans<<'\n';
		
	}
	
	return 0;
	
}