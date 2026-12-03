#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,base=131,mod=1e9+7;
int c,T,n,p,a[N],ans;
map<int,bool> mp;
int get(vector<int> tmp){
	int ha=0;
	for(int x:tmp){
		ha=(ha*base+x)%mod;
	}
	return ha;
}
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(vector<int> tmp){
	if(mp[get(tmp)])return;
	mp[get(tmp)]=1;
	int sum=0;
	for(int t:tmp){
		sum=(sum+t)%mod;
	}
	(ans+=qp(p,sum))%=mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				vector<int> tt;
				for(int i=1;i<=n;i++){
					if(l<=i&&i<=r)tt.push_back(k);
					else tt.push_back(tmp[i-1]);
				}
				dfs(tt);
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		vector<int> tmp;
		tmp.clear();
		for(int i=1;i<=n;i++)tmp.push_back(a[i]);
		dfs(tmp);
		cout<<ans<<'\n';
	}
	return 0;
}
