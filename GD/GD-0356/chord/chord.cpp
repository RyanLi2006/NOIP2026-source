#include <bits/stdc++.h>
using namespace std;

namespace tymxz{
	const long long INF=0x3f3f3f3f3f3f3f3f;
	long long ans;
	int a,b;
	void chk(int g){
		int h=((a+g-1)/g)*g;
		ans=min(ans,1ll*h/g*(1ll*h+b-a));
	}
	void subt(){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			return;
		}
		ans=INF;
		int d=b-a;
		for(int j=1;j*j<=d;j++){
			if(d%j!=0) continue;
			chk(j);
			chk(d/j);
		}
		cout<<ans<<endl;
	}
}
int c,T;
signed main(){
	freopen("chord.in" ,"r",stdin );
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) tymxz::subt();
}
