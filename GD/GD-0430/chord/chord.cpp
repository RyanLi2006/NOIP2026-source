#include<bits/stdc++.h>
#define int long long 
#define LOCAL 0
#define ONLINE 1
using namespace std;
int C,T,a,b;
/*
ans=lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x);
gcd(a+x,b+x)=gcd(a-b,a+x)
k=a-b
*/
namespace sl1{
	int ans=LLONG_MAX,k,x;
	inline int LCM(int x,int y,int k){
		return x/k*y;
	}
	void solve(){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			return ;
		}
		if(a<b)swap(a,b);
		k=a-b;
		x=(a/k)*k-a;
		if(x<0)x+=k;
		ans=LCM(a+x,b+x,k);
		for(int i=1;i*i<=k;i++){
			if(k%i)continue;
			x=(a/i)*i-a;
			if(x<0)x+=i;
		//	cout<<i<<' '<<a+x<<' '<<b+x<<' '<<'\n';
			ans=min(ans,LCM(a+x,b+x,i));
			int t=k/i;
			x=(a/t)*t-a;
			if(x<0)x+=t;
			ans=min(ans,LCM(a+x,b+x,t));
		}
		
		cout<<ans<<'\n';
	} 
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	#if LOCAL 
	freopen("in.txt","r",stdin);
	freopen("out.txt","w",stdout);
	#endif
	#if ONLINE 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	cin>>C>>T;
	while(T--)sl1::solve();
}
