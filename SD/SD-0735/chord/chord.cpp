#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,a,b,ans,sq,c,x,y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b,c=abs(a-b),sq=sqrt(c),ans=a*b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(int gc=1;gc<=sq+1;gc++){
			if(c%gc==0){
				x=(a+gc-1)/gc,y=(b+gc-1)/gc*gc;
				ans=min(ans,x*y);
				int cg=c/gc;
				x=(a+cg-1)/cg,y=(b+cg-1)/cg*cg;
				ans=min(ans,x*y);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
