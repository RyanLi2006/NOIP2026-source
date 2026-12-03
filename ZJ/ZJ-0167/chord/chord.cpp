#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int inf=1e18;
int sol(int a,int x,int y){
	if(y%a==0){
		return x*y/a;
	}
	else{
		int ca=x/a,cb=y/a;
		ca++;
		cb++;
		x=ca*a;
		y=cb*a;
		return x*y/a;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int x,y;
		cin>>x>>y;
		if(x<y){
			swap(x,y);
		}
		int c=x-y;
		if(c==0){
			cout<<x<<"\n";
			continue;
		}
		int ans=inf;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,sol(i,x,y));
				ans=min(ans,sol(c/i,x,y));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}