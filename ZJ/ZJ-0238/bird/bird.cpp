#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
const int N=17;
int a[N];
map<int,int>mp;
const int mod=1e9+7;
int ans=0;
int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		k>>=1;
	}
	return res;
}
void dfs(int x){
//	cout<<x<<endl;
//	if(a[1]==2&&a[2]==1&&a[3]==0) cout<<"YEs"<<'\n';
	//for(int i=1;i<=n;i++){
//		cout<<a[i]<<' ';
//	}
//	cout<<endl;
	int b[N];
	int res=1,sum=0;
	for(int i=1;i<=n;i++){
	//	cout<<"fd"<<endl;
		b[i]=a[i];
	//	cout<<a[i]<<' '<<b[i]<<endl;
		res=res*(i*i*i)+a[i];
	//	cout<<"res"<<res<<'\n';
		sum+=a[i];
		sum%=mod;
		res%=mod;
	}
//	cout<<res<<'\n';
	if(mp[res]) return;
	mp[res]=1;
	ans+=qpow(p,sum);
	ans%=mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					a[k]=i;
				}
				dfs(x+1);
				for(int k=l;k<=r;k++){
					a[k]=b[k];
				}
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	mp.clear();
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 3
1 2
0
*/