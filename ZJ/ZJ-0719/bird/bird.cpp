#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int mod=1e9+7;
const int maxn=5005;
int C,T,n,p,a[maxn],b[maxn];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check(){
	vector<pii> vec;
	for(int i=1;i<=n;i++){
		int fst=-1,lst=n+1;
		for(int j=1;j<=n;j++){
			if(b[j]!=a[j]&&b[j]==i){
				lst=j;
			}
		}
		for(int j=n;j>=1;j--){
			if(b[j]!=a[j]&&b[j]==i){
				fst=j;
			}
		}
		if(!(fst<=i&&i<=lst)){
			return false;
		}
	}
	return true;
}
int dfs(int dep,int sum){
	if(dep==n+1){
		if(check()){
			return qpow(p,sum);
		} else {
			return 0;
		}
	}
	int res=0;
	if(a[dep]==0){
		b[dep]=0;
		res=(res+dfs(dep+1,sum))%mod;
	}
	for(int i=1;i<=n;i++){
		b[dep]=i;
		res=(res+dfs(dep+1,sum+i))%mod;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<dfs(1,0)<<endl;
	}
	return 0;
}