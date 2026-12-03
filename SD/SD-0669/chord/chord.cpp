#include<bits/stdc++.h>
using namespace std;
int mgcd(int a,int b){
	if(!b) return a;
	return mgcd(b,a%b);
}
int main(){// expect 100pts
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int d = a-b;
		long long ans = a*(long long)b/mgcd(a,b);
		for(int i=1;i*(long long)i<=d;i++){
			if(d%i) continue;
			int now = i;
			int x = (now-a%now)%now;
			ans = min(ans,(a+x)*(long long)(b+x)/now);
			if(i*i==d) continue;
			now = d/i,x = (now-a%now)%now;
			ans = min(ans,(a+x)*(long long)(b+x)/now);
		}
		cout<<ans<<'\n';
	}
}
