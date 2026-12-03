#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,T,n,p,a[500010],b[500010],c[500010],d[500010];
int ans=0ll;
int ksm(int a,int b){
	int res=1ll;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
} 
bool check(){
	for(int i=1;i<=n;i++) d[i]=c[i]+d[i-1];
	for(int i=1;i<=n;i++){
		if(c[i]) continue;
		int l=i,r=b[i];
		if(l>r) swap(l,r);
		if(d[r]-d[l-1]>0) return false;
	}
	for(int i=1;i<=n;i++){
		if(c[i]==1) continue;
		for(int j=i+1;j<=n;j++){
			if(c[j]==1) continue;
			if(b[i]==0&&b[j]==0) continue;
			if(b[i]==0){
				if(b[j]<=i) return false;
			}
			if(b[j]==0){
				if(b[i]>=j) return false;
			}
			if(b[i]>=j&&b[j]<=i) return false;
		}
	}
//	for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//	cout<<'\n';
	return true;
}
bool check1(int now){
	if(now>n){
		return check();
	}
	bool flag=false;
	c[now]=0;
	flag|=check1(now+1);
	if(flag) return true;
	if(b[now]!=a[now]) return false; 
	c[now]=1;
	flag|=check1(now+1);
	return flag;
}
void dfs(int now){
	if(now>n){
		if(!check1(1)) return;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+ksm(p,sum))%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		if(a[now]!=0&&i==0) continue;
		b[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		ans=0ll;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
4 1
1 2 3 4

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
