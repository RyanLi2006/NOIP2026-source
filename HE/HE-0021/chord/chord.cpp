#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
il void solve(int a,int b,int x,int &ans){
	int t=a-b;
	int k=t/x-b;
	if(k<0) return ;
	ans=min(ans,(a+k)*(b+k)/__gcd((a+k),(b+k)));
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		// a>=b
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<1ll*a*b<<'\n';
			continue;
		}
		int t=a-b;
		int ans=a*b/__gcd(a,b);
		if(t>=b) {
			for(int i=1;i*i<=t;i++){
				if(t%i==0){
					solve(a,b,i,ans);
					solve(a,b,t/i,ans);
				}
			}	
		}else{
			int y=max({1ll,(int)ceil(1.0*b/t),(int)ceil(1.0*a/t)-1});
			ans=min(ans,y*(y+1)*t);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
