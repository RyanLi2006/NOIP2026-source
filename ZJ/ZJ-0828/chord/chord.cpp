#include<bits/stdc++.h>
using namespace std;
#define int long long
int cccc,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>cccc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int k=b-a,ans=1e18;
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0){
				int xx=(a+i-1)/i*i-a,yy=(a+k/i-1)/(k/i)*(k/i)-a;
				ans=min(ans,(a+xx)*(b+xx)/i);
				ans=min(ans,(a+yy)*(b+yy)/(k/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}