#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,p;
int a[N],b[N];
int f[N];
int k[N];
int l[N],r[N];
int ans=0;
map<pair<int,int>,bool>mp;
int mod1=1e9+7,mod2=998244353;
int make(int mod){
	int s=0;
	for(int i=1;i<=n;i++){
		s=s*131+b[i];
		s%=mod;
	}
	return s;
}
int qpow(int a,int b){
	int cnt=1;
	while(b>0){
		if(b&1){
			cnt*=a;
			cnt%=mod1;
		}
		b>>=1;
		a=(a*a)%mod1;
	}
	return cnt;
}
void dfs2(int id){
	if(id==n+1){
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=l[i];j<=r[i];j++){
				b[j]=k[i];
			}
		}
		int A=make(mod1),B=make(mod2);
		if(!mp[{A,B}]){
			mp[{A,B}]=1;
			int sum=0;
			for(int i=1;i<=n;i++)sum+=b[i];
			ans+=qpow(p,sum);
			ans%=mod1;
		}
		return;
	}
	for(int i=1;i<=k[id];i++){
		for(int j=k[id];j<=n;j++){
			l[id]=i,r[id]=j;
			dfs2(id+1);
		}
	}
	l[id]=1,r[id]=0;
	dfs2(id+1);
	return;
}
void dfs(int id){
	if(id==n+1){
		dfs2(1);
		return;
	}
	for(int i=1;i<=n;i++)if(!f[i]){
		f[i]=1;
		k[id]=i;
		dfs(id+1);
		f[i]=0;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
//12:40