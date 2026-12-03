#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==1||a==b){ cout<<b<<'\n'; continue; }
		if(b-a==1){ cout<<a*b<<'\n'; continue; }
		int pri[N],d=b-a,nw=1,t=d,res,xx=d,cnt=0;
		for(int i=1;i*i<=xx;i++){
			if(xx%i==0) pri[++cnt]=i,pri[++cnt]=xx/i;
		}
		int ans=1e18;
		for(int i=1;i<=cnt;i++){
			t=d/pri[i];
			res=d/t*(t+1);
			if(res>=b){ ans=min(ans,res); }
		}
		cout<<ans<<'\n';
	}
	return 0;
}
