#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define se second
#define fi first

using namespace std;

const int N=5e3+5;
const int mod=1e9+7;
int c,t;
int n,p,a[N],ans=0;
map<vector<int>,int> mp;

int qpow(int x,int p){
	int res=1;
	while(p>0){
		if(p&1)res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}return res;
}
void dfs(vector<int> vec){
//	cout<<x<<"\n"; 
	int s=0;
	if(mp[vec]==1)return;
	mp[vec]=1;
	for(int i:vec)s+=i;
	ans=(ans+qpow(p,s))%mod;
//	cout<<s<<" ";
//	cout<<"\n";
	dfs(vec);
	for(int i=1;i<=n;i++){
		
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				vector<int>tmp=vec;
				for(int k=l;k<=r;k++)tmp[k]=i;
				dfs(tmp);
			}
		}
	}
}
void solve1(){
	cin>>n>>p;
	ans=0;
	vector<int> vec(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vec[i]=a[i];
	}
	dfs(vec);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen("bird3.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)solve1();
	return 0;
} 
