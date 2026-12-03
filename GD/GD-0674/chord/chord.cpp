#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b,g,ans;
		cin>>a>>b;
		g=gcd(a,b);
		ans=a*(b/g);
		if(a<b) swap(a,b);
		if(a-b==1||a==1||b==1||a==b){
			cout<<ans<<'\n';
			continue;
		}
//		int s=a/(a-b);
//		if(a%(a-b)>0) s++;
//		ans=min(ans,(a-b)*s);
		for(int i=1;i<=1e4;i++){
			int x=a+i,y=b+i,sum=0;
			g=gcd(x,y);
			sum=x*(y/g);
			ans=min(sum,ans);
		}
		for(int i=a;i>=max(0ll,a-10000);i--){
			int x=a+i,y=b+i,sum=0;
			g=gcd(x,y);
			sum=x*(y/g);
			ans=min(sum,ans);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
