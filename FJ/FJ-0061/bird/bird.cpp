#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
ll c,T,n,p,ans;
ll qpow(ll a,ll p){
	ll res=1;
	while(p){
		if(p&1) res=res*a%mod;
		a=a*a%mod;
		p>>=1;
	}
	return res;
}
vector<int> a,tmp;
map<vector<int>,bool> mp;
struct info{
	int x,l,r;
};
vector<info> op;
void dfs(){
	if(mp[a]) return;
	int sum=0;
	for(int v:a) sum+=v;
	ans+=qpow(p,sum);
	ans-=ans>=mod?mod:0;
	mp[a]=1;
	for(info ops:op){
		int x=ops.x,l=ops.l,r=ops.r;
		for(int i=l-1;i<r;i++) a[i]=x;
		dfs();
		for(int i=l-1;i<r;i++) a[i]=tmp[i];
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		a.assign(n,0);
		op.clear();
		mp.clear();
		for(int x=1;x<=n;x++){
			for(int l=x;l>=1;l--){
				for(int r=x;r<=n;r++){
					op.push_back({x,l,r});
				}
			}
		}
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		tmp=a;
		dfs();
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
/*
0 1
3 1
2 1 0

*/
