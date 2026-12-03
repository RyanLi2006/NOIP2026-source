#include<bits/stdc++.h>
#define int long long
using namespace std;
bool MS;
const int N=5005,mod=1e9+7;
int a[N];
int n,p;
inline int q_pow(int a,int b){
	int res=1;
	while(b){
		if(b%2==1){
			res=(res*a)%mod;
		}
		a=(a*a)%mod;
		b/=2;
	}
	return res;
}
int cnt[N];
int C;
unordered_map<int,int> mp;
const int base=37,mod2=998244353;
int ans=0;
/*
1 1 0
1 1 1
1 1 3

1 2 0
1 2 1
1 2 2
1 2 3

1 3 3


2 1 0
2 1 0
3 3 3
2 3 3
2 1 3
2 2 0
2 2 3
2 2 2
2 2 1


0 1
3 1
2 1 0

0 1
2 3
1 2
*/
int vis[N];
void dfs(int x,int mask){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum=(sum+cnt[i]);
			sum%=mod;
		}
		
		int hash=0;
		for(int i=1;i<=n;i++){
			hash=((hash*base)%mod2+cnt[i]+1)%mod2;
		}
		
		if(mp[hash]==1) return;
		mp[hash]=1;
		
		ans=(ans+q_pow(p,sum))%mod;
		
		return;
	}
	dfs(x+1,mask);
	
	vector<int> b(n+1);
	
	for(int i=1;i<=n;i++) b[i]=cnt[i];
	
	for(int xx=1;xx<=n;xx++){
		if(mask & (1<<xx)) continue;
		for(int l=1;l<=xx;l++){
			for(int r=l;r<=n;r++){
				cnt[r]=xx;
				if(r>=xx){
					dfs(x+1,mask|((1<<xx)));
				}
			}
			for(int r=l;r<=n;r++){
				cnt[r]=b[r];
			}
		}
	}
}
void solve(){
	/*
	考虑状压DP
	f[mask] 
	表示这些位置都已经被钦定好了的总和是多少
	还是说这些位置都已经作为编号处理了
	考虑最暴力的东西
	*/
	cin>>n>>p;
	
	ans=0;
	mp.clear();
	for(int i=1;i<=n;i++) cin>>a[i],cnt[i]=a[i];
	
	for(int i=1;i<=n;i++){
		vis[i]=i;
	}
	
	dfs(1,0);
	
	cout<<ans<<'\n';
	
}
/*
0 1
6 1
2 2 2 2 2 4

0 1
4 475542779
1 4 3 4

801684720
*/
bool MT;
signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>C>>T;
	while(T--) solve();
//	cerr<<(&MS-&MT)/1024/1024<<'\n';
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