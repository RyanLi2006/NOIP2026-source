#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
int n,p,anss;
int a[N],b[N],flag[N];
int pow_mod(int a,int b){
	int res=1,base=a;
	while(b){
		if(b&1){
			res=res*base%mod;
		}
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			flag[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i]==0&&b[i]!=0)return ;
			if(a[i]==b[i]){
				continue;
			}
			if(a[i]<i){
				for(int j=i-1;j>=1;j--){
					if(a[j]==0)return ;
					if(j>flag[i]&&flag[j]<flag[i])return ;
					if(j>=flag[i]&&flag[j]>=i)return ;
				}
			}
			if(a[i]>=i){
				for(int j=i+1;j<=n;j++){
					if(a[j]==0)return ;
					if(j<flag[i]&&flag[j]>flag[i])return ;
					if(j<=flag[i]&&flag[j]<=i)return ;
				}
			}
		}
		anss=(anss+pow_mod(p,sum))%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve()
{
	anss=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	dfs(1);
	cout<<anss<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){
		solve();
	}
}
