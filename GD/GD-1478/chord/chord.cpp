#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
bool P(int n){
	for(int i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		int d=abs(a-b);
		if(P(d)){
			int ans=a*b/__gcd(a,b);
			if(a%d!=0&&b%d!=0){
				int x=d-(a%d);
				int cnt=(a+x)*(b+x)/__gcd(a+x,b+x);
				ans=min(ans,cnt);
			}
			cout<<ans<<"\n";
		}else{
			int ans=a*b/__gcd(a,b);
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					int x=i-(a%i);
				    int cnt=(a+x)*(b+x)/__gcd(a+x,b+x);
				    ans=min(ans,cnt);
				    int j=d/i;
				    x=j-(a%j);
				    cnt=(a+x)*(b+x)/__gcd(a+x,b+x);
				    ans=min(ans,cnt);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
