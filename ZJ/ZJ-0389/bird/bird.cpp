#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int n,p;
int a[N];
int qmi(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	int x=qmi(a,b/2);
	if(b&1)return x*x%mod*a%mod;
	else return x*x%mod;
}
int ans=0;
map<vector<int>,bool>mp;
void dfs(vector<int>v){
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				vector<int>nv=v;
				for(int i=l;i<=r;i++){
					nv[i-1]=x;
				}
				if(mp[nv]==0){
					mp[nv]=1;
					int res=0;
					for(int i=1;i<=n;i++){
						res+=nv[i-1];
					}
					ans=(ans+qmi(p,res))%mod;
					dfs(nv);
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(1){
			vector<int>tmp;
			int res=0;
			for(int i=1;i<=n;i++){
				tmp.push_back(a[i]);
				res+=a[i];
			}
			mp.clear();
			ans=qmi(p,res);
			mp[tmp]=1;
			dfs(tmp);
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
