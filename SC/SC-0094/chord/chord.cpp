#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,ans,del;
void getans(int x){
	int res1=n/x;
	if(res1*x<n)res1++;
	res1=res1*x;
	int res2=res1+del;
	ans=min(ans,res1/__gcd(res1,res2)*res2);
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>m)swap(n,m);
		if(n==m){
			cout<<n<<'\n';
			continue;
		}
		del=m-n;ans=n*m;
		for(int i=1;i*i<=del;i++)if(del%i==0)getans(i),getans(del/i);
		cout<<ans<<'\n';
	}
	return 0;
}