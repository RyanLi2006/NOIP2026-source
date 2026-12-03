#include<bits/stdc++.h>
using namespace std;
int c,t;
long long Lcm(long long a,long long b){
	return a*b/__gcd(a,b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b,ans;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else{
			long long x=b/(a-b)+(b%(a-b)!=0);
			x=x*a-(x+1)*b,ans=min(Lcm(a,b),Lcm(a+x,b+x));
			for(int i=1;i*i<=(b+x);i++) if((b+x)%i==0){
				if(i<=x&&(a+x)%i==0) ans=min(ans,Lcm(a+x-i,b+x-i));
				int j=(b+x)/i;
				if(j<=x&&(a+x)%j==0) ans=min(ans,Lcm(a+x-j,b+x-j));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}