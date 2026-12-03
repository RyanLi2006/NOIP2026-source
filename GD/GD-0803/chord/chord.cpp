#include<bits/stdc++.h>
#define int long long
using namespace std;
int x,y,c,T,u,z,t,ans,oo;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		if(y%x==0){
			cout<<y<<"\n";
			continue;
		}
		if(x==1){
			cout<<y<<"\n";
			continue;
		}
		u=y-x;
		z=y/u*u+u*bool(y%u);
		t=(x+z-y)/u;
		ans=z*t;
		for(int i=1;i<=sqrt(u);i++){
			if(u%i==0){
				z=y/i*i+i*bool(y%i);
				t=(x+z-y)/i;
				ans=min(ans,z*t);
				oo=u/i;
				z=y/oo*oo+oo*bool(y%oo);
				t=(x+z-y)/oo;
				ans=min(ans,z*t);
			}
		}
		cout<<ans<<"\n";
	}
}
