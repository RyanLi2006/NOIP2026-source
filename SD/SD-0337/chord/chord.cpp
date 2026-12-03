#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int len;
int ans;
int vis[1000010];
vector<int> prime;
int primes[100];
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	vis[0]=vis[1]=1;
	for(int i=2;i<=1000000;i++){
		if(vis[i]) continue;
		prime.push_back(i);
		for(int j=i+i;j<=1000000;j+=i) vis[j]=1;
	}
	cin>>c>>t;
	while(t--){
		len=0;
		cin>>a>>b;
		ans=lcm(a,b);
		if(a<b) swap(a,b);
		int x=a-b;
		if(x==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(check(x)){
			cout<<x*((a+x-1)/x)<<'\n';
			continue;
		}
		for(int i=1;i<=x;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
