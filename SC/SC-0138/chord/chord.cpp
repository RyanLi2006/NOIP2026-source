#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
void check(int& ans,int val,int n,int m){
	int cur=((n+val-1)/val)*((m+val-1)/val)*val;
	ans=min(ans,cur);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m;
		if(n==m){cout<<n<<"\n";continue;}
		int ans=n*m/__gcd(n,m),a=abs(n-m);
		for(int i = 1;i<=50000;i++)
			if(a%i==0)check(ans,i,n,m),check(ans,a/i,n,m);
		cout<<ans<<"\n";
	}
	return 0;
}