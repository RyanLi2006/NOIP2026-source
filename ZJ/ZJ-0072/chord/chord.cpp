#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,d,ans,x;
int solve(int t){
	x=(t-a%t)%t;
	return (a+x)*(b+x)/t;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		ans=1e18;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i)continue;
			ans=min(min(solve(i),solve(d/i)),ans);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

