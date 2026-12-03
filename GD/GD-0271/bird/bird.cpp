#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int MAXN=2e5+5;
int c,t,n,m,q,p,ans;
int a[MAXN];
int b[MAXN];
int qpow(int x,int y){
	int res=1;
	int pp=x;
	for(int i=0;i<=30;i++){
		if(y&(1<<i)) res=res*pp%mod;
		pp=pp*pp%mod;
	}
	return res%mod;
} 
map<vector<int>,int> mp;
void dfs(vector<int> S){
	if(mp[S]) return;
	mp[S]=1;
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=S[i];
	}
	ans+=qpow(p,sum)%mod;
	ans%=mod;
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l;x<=r;x++){
				for(int k=l;k<=r;k++){
					S[k]=x+1;
				}
					dfs(S);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);	
	freopen("bird.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vector<int> s;
		ans=0;
		mp.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s.push_back(a[i]);
		}
		dfs(s);
		cout<<ans<<'\n';
	}
	return 0;
}
 
