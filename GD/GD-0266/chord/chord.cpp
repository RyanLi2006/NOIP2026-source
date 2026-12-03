#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=32005,INF=0x3f3f3f3f3f3f3f3f;
int Case,a,b;
vector<int> prime;
bool vis[MAXN];
inline void Euler(){
	for(int i=2;i<=32000;i++){
		if(!vis[i])prime.push_back(i);
		for(int j:prime){
			if(i>32000/j)break;
			vis[i*j]=1;
			if(i%j==0)break;
		}
	}
}
#define fi first
#define se second
vector<pair<int,int>> d;
int len;
inline void solve(int n){
	d.clear();len=0;
	for(int p:prime){
		if(n==1)break;
		int cnt=0;
		while(n%p==0){n/=p,cnt++;}
		if(cnt)d.push_back({p,cnt}),len++;
	}
}
int minn;
inline void dfs(int i,int n,int tmp){
	if(i>=len){
		if(tmp>=n)minn=min(minn,tmp);
		return;
	}
	dfs(i+1,n,tmp);
	for(int j=1;j<=d[i].se;j++){
		tmp*=d[i].fi;
		dfs(i+1,n,tmp);
	}
}
inline int gcd(int a,int b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Case>>Case;
	Euler();
	while(Case--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int n=b-a;
		if(n==0)cout<<a<<'\n';
		else if(n==1)cout<<a*b<<'\n';
		else{
			if(a>=n){
				int x=((a-1)/n+1)*n-a;
				cout<<lcm(a+x,b+x)<<'\n';
			}else{
				solve(n);
				minn=n;
				dfs(0,a,1);
				int x=minn-a;
				cout<<lcm(a+x,b+x)<<'\n';
			}
		}
	}
}
