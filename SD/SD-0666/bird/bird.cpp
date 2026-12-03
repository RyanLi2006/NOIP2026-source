#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
#define fi first
#define se second
using namespace std;
const int N=2e5+5,mod=1e9+7;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int n,p;
int a[10];
unordered_map<int,bool>mp;
int cnt,b[N][10];
int ans;
int pw[100];
void dfs(){
	int val=0;
	for(int i=1;i<=n;i++)val=val*(n+1)+a[i];
	if(mp[val])return ;
	mp[val]=1;
	++cnt;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans+=pw[sum];
	ans%=mod;
	int tot=cnt;
	for(int i=1;i<=n;i++)b[cnt][i]=a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=1;j<=n;j++){
					a[j]=b[tot][j];
					if(j>=l&&j<=r)a[j]=i;
				}
				dfs();
			}
		}
	}
}
void sl(){
	mp.clear();
	cnt=0;ans=0;
	n=read(),p=read();
	for(int i=1;i<=n;i++)a[i]=read();
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	dfs();
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc=read(),t=1;
	t=read();
	while(t--)sl();
	return 0;
}

