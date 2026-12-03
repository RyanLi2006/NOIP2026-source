#include<iostream>
#include<vector>
using namespace std;
const int N=5e3+5;
const long long mod=1e9+7;
int ID,t;
int n,a[N];
long long p,ans;
vector<long long> check;
long long fpow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		b/=2;
		a=a*a%mod;
	}
	return ans;
}
long long ha(int b[N])
{
	long long sum=0;
	long long base=131;
	for(int i=1;i<=n;i++){
		sum+=(b[i]*base)%mod;
		sum%=mod;
		base*=base;
		base%=mod;
	}
	return sum;
}
void dfs(int pos,int b[N]){
	if(pos==n+1){
		long long sum=0;
		long long x=ha(b);
		bool f=0;
		for(auto e:check){
			if(e==x){
				f=1;
				break;
			}
		}
		if(f) return ;
		else check.push_back(x);
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		ans+=fpow(p,sum);
		return ;
	}
	int c[N];
	for(int i=1;i<=n;i++) c[i]=b[i];
	dfs(pos+1,b);
	for(int i=1;i<=pos;i++){
		for(int j=pos;j<=n;j++){
			for(int q=i;q<=j;q++) b[q]=pos;
			dfs(pos+1,b);
			for(int q=i;q<=j;q++) b[q]=c[q];
		}
	}
}
void solve(){
	dfs(1,a);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ID>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		bool c=1,d=1;
		for(int i=1;i<=n;i++){
			cin>>a[i]; 
		}
		solve();
		check.clear();
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

