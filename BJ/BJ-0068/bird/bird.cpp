#include<bits/stdc++.h>
#define ll long long 
#define endl '\n'
using namespace std;
const int maxn=5e3+10;
const int mod=1e9+7;
inline ll qpow(ll x,ll y){
	ll r=1;
	while(y){
		if(y&1) r=r*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return r;
}
int n,a[maxn];
ll p;
map<vector<int>,bool> vis;
vector<int> st;
queue<vector<int>> q;
void bfs(){
	q.push(st);
	vis[st]=1;
	while(q.size()){
		vector<int> cur=q.front();q.pop();
		for(int i=1;i<=n;i++){
			vector<int> tmp=cur;
			for(int j=i;j;j--){
				tmp[j-1]=i;
				vector<int> to=tmp;
				for(int k=i;k<=n;k++){
					to[k-1]=i;
					if(!vis[to]) vis[to]=1,q.push(to);
				}
			}
		}
	}
}
inline void sol(){
	vis.clear();st.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i],st.emplace_back(a[i]);
	bfs();
	ll ans=0;
	for(auto it:vis){
		vector<int> cur=it.first;
		int s=0;
		for(int x:cur) s+=x;
		ans=(ans+qpow(p,s))%mod;
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}

