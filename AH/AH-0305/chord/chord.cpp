#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		if(x>y){
			swap(x,y);
		}
		if(y-x==1){
			cout<<x*y<<'\n';
			continue;
		}
		if(y%x==0){
			cout<<y<<'\n';
			continue;
		}
		int qwq=y-x,ans=1e18;
		for(int i=0;i<=10000;i++){
			ans=min(ans,(x+i)*(y+i)/__gcd(x+i,y+i));
		}
		for(int i=qwq-10000;i<=qwq+10000;i++){
			if(i<0){
				continue;
			}
			ans=min(ans,(x+i)*(y+i)/__gcd(x+i,y+i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}