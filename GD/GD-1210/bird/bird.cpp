//bird
#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int M=1e9+7;
typedef vector<int> vi;
int fpow(int x,int k){
	int r=1;
	while(k){
		if(k&1) r=r*x%M;
		x=x*x%M;k>>=1;
	}
	return r;
}
int n,p,a,ans;
vi v;
set<vi> st;
void dfs(vi k){
	if(st.count(k)) return;
	st.insert(k);
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l;x<=r;x++){
				vi v=k;
				for(int k=l;k<=r;k++) v[k]=x;
				dfs(v);
			}
		}
	}
}
void slv(){
	st.clear();
	scanf("%lld%lld",&n,&p);
	v.clear();
	for(int i=0;i<n;i++){
		scanf("%lld",&a),v.push_back(a-1);
	}
	dfs(v);
	ans=0;
	for(auto x:st){
		int s=0;
		for(auto y:x) s+=(y+1);
		ans=(ans+fpow(p,s))%M;
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=0;
	scanf("%*d%lld",&T);
	while(T--) slv();
	return 0;
}
