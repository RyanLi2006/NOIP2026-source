#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define mod 1000000007
#define N 5010
int c,t,n,p;
map<vector<int>,bool>mp;
ll pw[N],ans,cnt[N];
void bfs(vector<int>&st){
	queue<vector<int>>qu;
	qu.push(st);
	mp[st]=1;
	while(!qu.empty()){
		auto u=qu.front();
		qu.pop();
		int sz=u.size();
		for(int i=0;i<sz;i++)
		for(int l=0;l<=i;l++)
		for(int r=i;r<sz;r++){
			vector<int> cop=u;
			for(int j=l;j<=r;j++)
		    cop[j]=i+1;
			if(mp.count(cop)) continue;
			else{
				mp[cop]=1;
				ll sum=0;
				for(auto x:cop) sum+=x;
				ans+=pw[sum];
				ans%=mod;
				qu.push(cop);
			}		
		}
	}
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=pw[i-1]*p%mod;
	vector<int>st;
	st.resize(n);
	ll sum=0;
	for(int i=0;i<n;i++) cin>>st[i],sum+=st[i];
	ans+=pw[sum];
	bfs(st);
	cout<<ans<<'\n';
	ans=0;
	mp.clear();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
