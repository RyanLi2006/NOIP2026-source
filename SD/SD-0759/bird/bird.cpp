#include<bits/stdc++.h>
using namespace std;
#define int long long
map<vector<int>,int> mp;
const int N=5050;
int n,p;
int ans=0;
const int P=1e9+7;
int ksm(int a,int p){
	a%=P;
	int res=1;
	while(p){
		if(p&1){
			res*=a;
			res%=P;
		}
		a*=a;
		a%=P;
		p>>=1;
	}
	return res;
}
void dfs(vector<int> vt){
	vector<int> c=vt;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vt=c;
				for(int k=l;k<=r;k++){
					vt[k]=i;
				}
				if(mp[vt]==0){
					int cnt=0;
					for(int i=1;i<=n;i++) cnt+=vt[i];
					//for(auto i:vt) cout <<i<<" ";
					
					ans+=ksm(p,cnt);
					ans%=P;
					mp[vt]=1;
	
					//cout <<endl;
					dfs(vt);
				}
			}
		}
	}
}
vector<int> a;
void solve(){
	ans=0;
	cin >>n>>p;
	a.clear();
	a.resize(n+1);
	for(int i=1;i<=n;i++) cin >>a[i];
	mp[a]=1;
	int cnt=0;
	for(int i=1;i<=n;i++) cnt+=a[i];
	ans+=ksm(p,cnt);
	ans%=P;
	dfs(a);
	cout <<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >>c>>t;
	while(t--){
		mp.clear();
		solve();
	}
	return 0;
}

