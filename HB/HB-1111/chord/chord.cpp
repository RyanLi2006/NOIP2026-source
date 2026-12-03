#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,tmpa,tmpb,tmp,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		tmp=abs(a-b);
		ans=1e18;
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){
				if(a%i!=0){
					tmpa=(a/i+1)*i;
					tmpb=(b/i+1)*i;
				}
				else{
					tmpa=a;
					tmpb=b;
				}
				ans=min(ans,tmpa*tmpb/i);
				int tmpi=tmp/i;
				if(a%tmpi!=0){
					tmpa=(a/tmpi+1)*tmpi;
					tmpb=(b/tmpi+1)*tmpi;
				}
				else{
					tmpa=a;
					tmpb=b;
				}
				ans=min(ans,tmpa*tmpb/tmpi);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
