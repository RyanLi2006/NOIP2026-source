#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5*5+5;
int p[N];
int a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a%b==0){
		cout<<a<<'\n';
		return ;
	}
	int ans=a/gcd(a,b)*b;
	int n=a-b,cnt=0;
	for(int i=1;i<=n/i;i++){
		if(n%i==0){
			p[++cnt]=i;
			if(i!=n/i)p[++cnt]=n/i;
		}
	}
	for(int i=1;i<=cnt;i++){
		int t=b/p[i];
		if(t*p[i]!=b)t++;
		int x=t*p[i]-b;
		int res=(b+x)/gcd(a+x,b+x)*(a+x);
		ans=min(ans,res);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,C;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
} 
