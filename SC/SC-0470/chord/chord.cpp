#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t,a,b;
int get(int x,int d){
	return d*ceil(1.0*x/d);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=abs(a-b),ans=inf;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int x=get(a,i),y=get(b,i);
				ans=min(ans,x*y/__gcd(x,y));
				x=get(a,d/i),y=get(b,d/i);
				ans=min(ans,x*y/__gcd(x,y));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}