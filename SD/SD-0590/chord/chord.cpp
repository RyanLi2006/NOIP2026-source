#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=1e6+6,inf=2e18;
int gcd111(int a,int b){
	if(b==0)
		return a;
	return gcd111(b,a%b);
}
int c,T,x,y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>x>>y;
		int ans=inf;
		if(x==1||y==1){
			cout<<max(x,y)<<endl;
			continue;
		}
		if(abs(x-y)==1){
			cout<<x*y<<endl;
			continue; 
		}
		for(int i=0;i<=abs(x-y);i++){
			int k=gcd111(x+i,y+i);
			if(k!=1){
				int d=(x+i)*(y+i);
				ans=min(ans,d/k);
			}
		}
		if(ans==inf){
			cout<<x*y<<endl;
			continue;
		}
		cout<<ans<<endl;
	}
	return 0;
}
//O_o
