#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b,ans=1e18;
		if(c==0)ans=a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int g=i;
				int x=(b+g-1)/g*g - b;
				ans=min(ans,(a+x)*(b+x)/g);
				if(c/i != i){
					g=c/i;
					x=(b+g-1)/g*g - b;
					ans=min(ans,(a+x)*(b+x)/g);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
