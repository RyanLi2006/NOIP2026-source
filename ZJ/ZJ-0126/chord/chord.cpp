#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,x,ans,i;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;ans=1e18;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		x=b-a;
		for(i=1;i<=sqrt(x);i++)
			if(x%i==0){
				if(a%i==0)ans=min(ans,a*b/i);
				else ans=min((a/i+1)*(b/i+1)*i,ans);
				if(a%(x/i)==0)ans=min(ans,a*b/(x/i));
				else ans=min((a/(x/i)+1)*(b/(x/i)+1)*(x/i),ans);
			}
		cout<<ans<<'\n';
	}
	return 0;
}