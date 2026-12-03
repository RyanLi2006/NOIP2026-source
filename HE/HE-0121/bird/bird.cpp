#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+7;
int p,n,c,T,a[N],b[N],P=1e9+7,ans;
map<int,int>mp;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%P;
		a=a*a%P;
		b>>=1; 
	}
	return res;
}
int base=131;
void dfs(int x){
	if(x==n+1){
		int sum=0;
		unsigned long long h=0;
		for(int i=1;i<=n;i++)sum+=a[i],h=h*base+a[i];
		int S=qpow(p,sum);
		
		if(mp.count(h)==0){
			ans+=S;
		}
		ans=ans%P;
		mp[h]=1;
		return;
	}
	for(int i=1;i<=n;i++)b[i]=a[i];
	dfs(x+1);
	for(int i=1;i<=n;i++)a[i]=b[i];
	for(int l=x;l>=1;l--){
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++)a[i]=x;
			dfs(x+1);
			for(int i=1;i<=n;i++)a[i]=b[i];
		}
	}
	for(int i=1;i<=n;i++)a[i]=b[i];
}
int solve(){ 
	mp.clear();ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		solve();
	}
	return 0;
} 
