#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,ans,d,x,y;
inline void check(int u){
	int a=((x-1)/u+1)*u;
	ans=min(ans,a*(a+d)/u);
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>x>>y;
		if(x>y) swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		d=y-x,ans=1e18;
		for(int i=1;i*i<=d;i++){
			if(d%i==0) {
				check(i);
				check(d/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
 } 
