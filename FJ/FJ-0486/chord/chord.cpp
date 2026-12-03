#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,_,add,a,b,x,y; 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>_;
	while(_--){
		int ans=1e18;
		cin>>x>>y;
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		if(x>y)swap(x,y);
		int g=y-x;
		for(int i=1;i*i<=g;++i){
			if(g%i)continue;
			add=(i-x%i)%i;
			a=x+add;b=y+add;
			ans=min(ans,a*b/i);
			i=g/i;
			add=(i-x%i)%i;
			a=x+add;b=y+add;
			ans=min(ans,a*b/i);
			i=g/i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
