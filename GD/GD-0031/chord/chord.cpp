#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,a,b;
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;if(a==b){cout<<a<<"\n";continue;}
		int x=abs(a-b),ans=1e18;
		for(int i=1;i*i<=x;i++)if(x%i==0){
			int y=(i-a%i)%i;ans=min(ans,(a+y)*(b+y)/i);
			y=(x/i-a%(x/i))%(x/i),ans=min(ans,(a+y)*(b+y)/(x/i));
		}
		cout<<ans<<"\n";
	}
}
