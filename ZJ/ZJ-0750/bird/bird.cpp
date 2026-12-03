#include<bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
map<vector<int>,bool>mp;
const int mod=1e9+7;
int n,p,cnt;
int ksm(int a,int b){
	int r=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1) r=r*a%mod;
	return r;
}
void dfs(const vector<int>& a){
	vector<int>t=a;
	if(!mp[a]){
		int sum=0;
		for(auto i:a) sum+=i;
		mp[a]=1;
		cnt=(cnt+ksm(p,sum))%mod;
	}
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++) t[j]=(i+1);
				if(!mp[t]) dfs(t);
				t=a;
			}
		}
	}
}
void solve(){
	mp.clear();
	cnt=0;
	cin>>n>>p;
	vector<int>a(n);
	for(int i=0;i<n;i++) cin>>a[i];
	dfs(a);
	cout<<cnt<<'\n';
	return;
}
#undef int
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	for(;T;T--) solve();
	return 0;
}
