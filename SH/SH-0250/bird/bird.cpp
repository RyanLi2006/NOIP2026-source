#include <bits/stdc++.h>
using namespace std;
vector<int> b;
int a[10];
set<vector<int>> st;
int jc[]={1,1,2,6,24,120,720};
int perm[10];
#define mod 1000000007
int qpow(int a,int b){
	int ret=1;
	while(b>0){
		if(b&1)qpow
int main(){
	int n,p;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i)
			cin>>a[i],perm[i]=i;
		for(int s=0;s<(1<<n);++s)
			for(int i=1;i<=jc[n];++i){
				for(int j=1;j<=n;++j)
					for(int l=1;l<=perm[j];++l)
						for(int r=perm[j];r<=n;++r)
							for(int ii=l;ii<=r;++ii)
								a[ii]=perm[j];
				b.clear();
				for(int j=1;j<=n;++j)b.push_back(a[j]);
				st.insert(b);
				next_permutation(perm+1,perm+n+1);
			}
		long long ans=0;
		for(auto x:st){
			int sm=0;
			for(int i:x){
				sm+=i;
			}
			ans=(ans+qpow(p,sm)%mod);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
