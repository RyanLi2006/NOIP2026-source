#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second

using namespace std;

const int N=18;
const int INF=1e16;
const int mod=1e9+7;

int qpow(int a, int b){
	int res=1, x=a%mod;
	while(b){
		if(b&1)res=(res*x)%mod;
		x=(x*x)%mod;
		b>>=1;
	}
	return res;
}
int n, a[N], b[N], p, ans;
unordered_map<int, int>f;
int has(int t[7]){
	int res=0;
	for(int i=1;i<=n;i++)res=(res+t[i]*qpow(n, i))%mod;
	return res;
}
void dfs(int t[7]){
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				int v[7];
				for(int i=1;i<=n;i++)v[i]=t[i];
				for(int i=l;i<=r;i++)v[i]=x;
				if(f.count(has(v)))continue;
				else{
					f[has(v)]=1;
					int sum=0;
					for(int i=1;i<=n;i++)sum+=v[i];
					ans+=qpow(p, sum);
					ans%=mod;
					dfs(v);
				}
			}
		}
	}
}
void pfs(int t[20]){
	if(f.count(has(t)))return;
	f[has(t)]=1;
//	for(int i=1;i<=n;i++)cout<<t[i]<<' ';
//	cout<<'\n';
	int sum=0;
	for(int i=1;i<=n;i++)sum+=t[i];
	ans+=qpow(p, sum);
	ans%=mod;
	int tot=0;
	int fa[20];
	int len=0, id=-1;
	for(int i=0;i<=n;i++)fa[i]=i;
	for(int i=1;i<=n;i++){
		if(t[i]==0){
			tot++;
			if(t[i-1]==0&&i>1)fa[i]=fa[i-1];
		}
		if(t[i]!=0&&t[i-1]==0&&i>1){
			len=i-fa[i]+1;
			id=i-1;
			break;
		}
		if(i==n&&t[i]==0){
			id=i;
			len=i-fa[i]+1;
			break;
		}
	}
//	cout<<id<<' '<<len<<'\n';
	if(len==0)return;
	int v[20];
	for(int S=1;S<(1<<len);S++){
		for(int j=1;j<=n;j++)v[j]=t[j];
		for(int col=fa[id];col<=id;col++){
			for(int i=fa[id], cnt=0;i<=id;i++, cnt++){
				if(S&(1<<cnt))v[i]=col;
			}
			pfs(v);
		}
	}
	return ;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T;
	cin>>C>>T;
	if(C<=2){
		while(T--){
			memset(b, 0, sizeof b);
			ans=0;
			f.clear();
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			f[has(a)]=1;
			int sum=0;
			for(int i=1;i<=n;i++)sum+=a[i];
			ans+=qpow(p, sum);
			ans%=mod;
			dfs(a);
			cout<<ans<<'\n';
		}
	}
	else{
		while(T--){
			ans=0;
			f.clear();
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			pfs(a);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
注意：double精度只有1e15
*/
