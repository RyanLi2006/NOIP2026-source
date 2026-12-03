#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int prime[N],vis[N],cnt;
void init(){
	const int n=100000;
	for (int i=2;i<=n;i++){
		if (vis[i]==0){
			prime[++cnt]=i;
			for (int j=i+i;j<=n;j+=i) vis[j]=1;
		}
	}
}
int a,b,ans=9e18;
vector <int> p,q;
void dfs(int x,int pi){
	if (x==p.size()){
		int c=b/pi*pi+(b%pi?pi:0);
		int t=c-b;
		ans=min(ans,(a+t)*(b+t)/pi);
		return ;
	}
	for (int i=0;i<=q[x];i++){
		dfs(x+1,pi);
		pi*=p[x];
	} 
}
void work(){
	ans=9e18;
	cin>>a>>b;
	if (a<b) swap(a,b);
	if (a==b){
		cout<<a<<"\n";
		return ;
	}
	int d=a-b;
	/*
	for (int i=1;i<=d;i++){
		if (d%i==0){
			int c=b/i*i+(b%i?i:0);
			int x=c-b;
			ans=min(ans,(a+x)*(b+x)/i);
		}
	}
	cout<<ans<<"\n";
	return ;
	*/
	for (int i=1;prime[i]*prime[i]<=d;i++){
		int x=prime[i],sum=0;
		while (d%x==0){
			sum++;
			d/=x;
		}
		if (sum) p.push_back(x),q.push_back(sum);
	}
	if (d!=1) p.push_back(d),q.push_back(1);
	dfs(0,1);
	cout<<ans<<"\n";
	p.clear(),q.clear();
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	init();
	int t;
	cin>>t>>t;
	while (t--) work();
	return 0;
} 
