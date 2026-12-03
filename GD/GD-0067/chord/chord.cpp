#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int solve(int a,int b,int g){
	int x=g-a%g;
	if(x==g)x=0;
	a+=x,b+=x;
	return a*b/g;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int T;
	cin>>T>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		int g=max(a-b,b-a);
		if(g==0){
			cout<<a<<endl;
			continue;
		}
		int ans=5e18;
		for(int i=1;i*i<=g;i++)if(g%i==0){
			ans=min(ans,solve(a,b,i));
			if(i*i!=g)ans=min(ans,solve(a,b,g/i));
		}
		cout<<ans<<endl;
	}
}
