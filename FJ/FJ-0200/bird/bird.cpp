#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,mod=1e9+7;
int ID,t,n,k,a[N],ans;
set<vector<int> > st;
int ksm(int x,int y){
	int z=1;
	while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod;
		y=y>>1;
	}
	return z;
}
void dfs(int sum,vector<int> p){
	vector<int> v;
	for(int i=0;i<n;i++) v.push_back(p[i]);
	int r,now;
	for(int x=0;x<n;x++){
		for(int l=0;l<=x;l++){
			r=x;
			while(r<n){
				now=sum;
				for(int i=l;i<=r;i++) v[i]=x+1,now=now-p[i]+v[i];
				r++;
				if(st.find(v)==st.end()){
					st.insert(v);
					ans=ans+ksm(k,now);
					if(ans>=mod) ans-=mod;
					dfs(now,v);
				}
			}
			for(int i=l;i<n;i++) v[i]=p[i];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>ID>>t;
	while(t--){
		cin>>n>>k;
		for(int i=1;i<=n;i++) cin>>a[i];
		st.clear();
		vector<int> p;
		int sum=0;
		for(int i=1;i<=n;i++) sum=sum+a[i],p.push_back(a[i]);
		st.insert(p);
		ans=ksm(k,sum);
		dfs(sum,p);
		cout<<ans<<'\n';
	}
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
