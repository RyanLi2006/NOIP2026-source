#include <bits/stdc++.h>
#define int long long
using namespace std;
bool vis[100005];
int p[100005],s=0;
struct node {
	int p,x;
};
vector<node>v;
int ans=1e18;
int gcd(int a,int b) {
	int x=a%b;
	while(x) {
		a=b;
		b=x;
		x=a%b;
	}
	return b;
}
void dfs(int x,int s,int t,int a) {
	cout<<x<<" "<<s<<" "<<t<<endl;
	if(x==v.size()) {
		int k=a/s;
		if(k*s!=a) k++;
		s*=k;
		cout<<s<<endl;
		ans=min(ans,(s*t+t*t)/gcd(s,t));
		return;
	}
	for(int i=0;i<=v[x].x;i++) {
		dfs(x+1,s,t,a);
		s*=v[x].p;
	}
}
signed main() {
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,t;
	cin>>C>>t;
	for(int i=2;i<=100000;i++) {
		if(!vis[i]) p[++s]=i;
		for(int j=2;i*j<=100000;j++) vis[i*j]=1;
	}
	while(t--) {
		int a,b;
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		if(a*2>b) {
			int k=a/(b-a);
			if((b-a)*k!=a) k++;
			int d=(b-a)*k-a;
			cout<<(a+d)*(b+d)/(b-a)<<endl;
			continue;
		}
		b-=a;
		int t=b;
		for(int i=1;i<=s;i++) {
			int c=0;
			while(b%p[i]==0) c++,b/=p[i];
			if(c) v.push_back(node{p[i],c});
		}
		for(int i=0;i<v.size();i++) cout<<v[i].p<<" "<<v[i].x<<endl;
		dfs(0,1,t,a);
		cout<<ans<<endl;
		v.clear();
		ans=1e18;
	}
	return 0;
}