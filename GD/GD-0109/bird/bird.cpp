#include<bits/stdc++.h>
using namespace std;

bool Med;
const int N=5005,mod=1e9+7;
int n,p,a[N],b[N];
long long pw[N*N],ans;
bool vis[N];
bool Mde;
inline long long val(){
	vector<pair<int,int> >v;
	v.clear();
	for(int i=1;i<=n;++i){
		vis[i]=false;
		if(a[i]!=b[i]){
			v.push_back({i,b[i]});
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=n;++j){
			if(vis[j]) continue;
			if(a[j]==b[j]){
				for(pair<int,int>k:v){
					if(min(k.first,k.second)<=j&&j<=max(k.first,k.second)&&k.second!=b[j]){
						if(b[j]==0) return 0;
						vis[j]=true;
						v.push_back({j,b[j]});
						break;
					}
				}
			}
		}
	}
	for(pair<int,int>i:v){
		for(pair<int,int>j:v){
			if(i.second==j.second) continue;
			if(min(i.first,i.second)<=j.first&&j.first<=max(i.first,i.second)){
				if(min(j.first,j.second)<=i.first&&i.first<=max(j.first,j.second)){
					return 0;
				}
			}
		}
	}
	long long sum=0;
	for(int i=1;i<=n;++i) sum+=b[i];
	return pw[sum];
}
void dfs(int now){
	if(now==n+1){
		ans+=val();
		return;
	}
	b[now]=a[now];
	dfs(now+1);
	for(int i=1;i<=n;++i){
		if(i==a[now]) continue;
		b[now]=i;
		dfs(now+1);
	}
}
inline void solve(){
	cin>>n>>p,ans=0;
	for(int i=1,d=n*n;i<=d;++i) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;++i) cin>>a[i];
	dfs(1);
	cout<<ans%mod<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	pw[0]=1;
	int _;cin>>_>>_;
	while(_--) solve();
	return 0;
}
/*
0 4
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
*/
