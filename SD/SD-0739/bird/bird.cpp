#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
map<vector<int>,int> mp;
int n,p;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>p;
		vector<int> st(n);
		for(int i=0;i<n;i++) cin>>st[i];
		queue<vector<int>> q;
		q.push(st);
		mp[st]=1;
		while(!q.empty()){
			vector<int> v=q.front();q.pop();
			for(int l=0;l<n;++l){
				for(int r=l;r<n;++r){
					for(int x=l;x<=r;++x){
						vector<int> nxt=v;
						for(int i=l;i<=r;++i) nxt[i]=x+1;
//						cout<<nxt[0]<<' ';
						if(mp.find(nxt)==mp.end()) q.push(nxt),mp[nxt]=1;
					}
				}
			}
		}
		int ans=0;
		for(auto v:mp){
			int sum=0;
			for(int it:v.first) sum+=it;
			ans=(ans+qpow(p,sum))%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
