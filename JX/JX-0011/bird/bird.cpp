#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
const int Mod=1e9+7;
mt19937 rnd(random_device{}());
const int N=5e5+5;
map<vector<int>,bool> mp;
int ans=0;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%Mod;
		b=b>>1;
		a=(a*a)%Mod;
	}
	return res;
}
int n,p;
vector<int> v;
void dfs(){
	if(mp[v]) return;
	mp[v]=1;
	int S=0;
	for(int i:v) S+=i;
	(ans+=qpow(p,S))%=Mod;
	vector<int> ori(n,0);
	for(int i=0;i<n;i++) ori[i]=v[i];
	for(int x=0;x<n;x++){
		for(int l=0;l<=x;l++){
			for(int j=l;j<=x;j++) v[j]=x+1;
			for(int r=x;r<n;r++){
				v[r]=x+1;
				dfs();
			}
			for(int i=0;i<n;i++) v[i]=ori[i];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		v.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			v.push_back(x);
		}
		ans=0;
		dfs();
		cout<<ans<<'\n';
	}
}
