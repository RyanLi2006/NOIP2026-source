#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const ll P=1e9+7;
int n,p;
ll fpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=(res*x)%P;
		x=(x*x)%P,y>>=1;
	}
	return res;
}
ll ans;
map<vector<int>,bool> mp;
void dfs(vector<int> a){
	if(mp[a]) return;
	int len=a.size();
	ll sum=0;  mp[a]=true;
	for(auto v:a) sum+=v;
	ans=(ans+fpow(p,sum))%P;
	vector<int> nw=a;
	for(int pos=0;pos<len;pos++){
		for(int l=0;l<=pos;l++){
			for(int r=pos;r<len;r++){
				for(int i=l;i<=r;i++) nw[i]=pos+1;
				dfs(nw);
				for(int i=l;i<=r;i++) nw[i]=a[i];
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	mp.clear();
	vector<int> a;
	for(int i=1;i<=n;i++){
		int x;  cin>>x;
		a.push_back(x);
	}
	ans=0,dfs(a);
	cout<<ans<<'\n';
}
int c,t;
int main(void){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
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
