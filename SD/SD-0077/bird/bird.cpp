#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mkp(a,b) make_pair(a,b)
#define pii pair<int,int>
#define mod 1000000007
using namespace std;
int ksm(int a,int b){
	int now=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1) now=now*a%mod;
	return now;
}
const int N=5005;
int C,T;
int n,p,ans;
vector<int> a;
map<vector<int>,int> mp;
void dfs(){
	if(mp[a]) return;
	mp[a]=1;
	int s=0;
	for(int i=1;i<=n;i++) s+=a[i];
	ans=(ans+ksm(p,s))%mod;
	vector<int> b=a;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++)
					a[j]=i;
				dfs();
				a=b;
			}
		}
	}
}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>p;mp.clear();a.clear();a.push_back(0);
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a.push_back(x);
		}
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
