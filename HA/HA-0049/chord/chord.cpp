#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y;
int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x==y){
			cout<<x<<'\n';
			continue;
		} 
		if(x>y) swap(x,y);
		int k=y-x,w=((x-1)/k+1)*k,ans=lcm(x,y);
		for(int i=1;i<=w/i;i++){
			if(w%i) continue;
			int v=((x-1)/i+1)*i;
			ans=min(ans,lcm(v,v+k));
			v=((x-1)/(w/i)+1)*(w/i);
			ans=min(ans,lcm(v,v+k));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

