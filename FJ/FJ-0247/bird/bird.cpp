#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls p<<1
#define rs p<<1|1
const int N=1e5+5;
const int mod=1e9+7;
int C,T,n,p,ans,cnt;
int a[N];
int tree[N][85];
int qpow(int x,int y){
	int tans=1;
	while(y){
		if(y&1)tans=(tans*x)%mod;
		y/=2;
		x=(x*x)%mod;
	}
	return tans;
}
void insert(){
	int now=0;
	for(int i=1;i<=n;i++){
		if(!tree[now][a[i]])tree[now][a[i]]=++cnt;
		now=tree[now][a[i]];
	}
}
bool find(){
	int now=0;
	for(int i=1;i<=n;i++){
		if(!tree[now][a[i]])return 0;
		now=tree[now][a[i]];
	}
	return 1;
}
void dfs(){
	if(find())return;
	else insert();
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans+=qpow(p,sum);
	ans%=mod;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				queue <int> q;
				for(int i=l;i<=r;i++){
					q.push(a[i]);
					a[i]=x;
				}
				dfs();
				for(int i=l;i<=r;i++){
					a[i]=q.front();
					q.pop();
				}
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0,cnt=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<'\n';
		for(int i=0;i<=5005;i++)for(int j=0;j<=n;j++)tree[i][j]=0;
	}
	return 0;
}
