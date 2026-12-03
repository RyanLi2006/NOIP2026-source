#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		if(!d)cout<<a<<'\n';
		else {
			int ans=1e18;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					int x=a/i;
					while(x*i<a)x++;
					ans=min(ans,x*(x*i+d));
					int j=d/i;
					x=a/j;
					while(x*j<a)x++;
					ans=min(ans,x*(x*j+d));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}