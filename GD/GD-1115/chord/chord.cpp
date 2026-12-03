#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		if(x>y)swap(x,y);
		int nm=y-x;
		if(nm==0){
			cout<<x<<'\n';
			continue;
		}
		if(x>nm){
			int ans1=x*y/gcd(x,y);
			int ans2;
			if(x%nm==0)ans2=x/nm*(x+nm);
			else ans2=(x/nm+1)*(x/nm*nm+nm+nm);
			cout<<min(ans1,ans2)<<'\n';
		}else{
			int ans=1e18;
			for(int i=1;i*i<=nm;i++){
				if(nm%i==0){
					if(i>=x)ans=min(ans,i);
					else if(nm/i>=x)ans=min(ans,nm/i);
				}
			}
			cout<<ans+nm<<'\n';
		}
	}
	return 0;
}
