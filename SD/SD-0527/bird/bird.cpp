#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<unordered_map>
#include<algorithm>
#include<string> 
#define int long long
using namespace std;
const int MAXN=5e4+10;
const int mod=1e9+7;
int n,p;
int a[MAXN];
int ans=0;
int order[MAXN];
unordered_map<string,int>mp;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
void dfs(int nowid,string now,int cnt){
	if(cnt==n+1){
		if(!mp[now]){
		//	ans++;
			int res=0;
			for(int i=1;i<=n;i++)res+=(now[i]-'0');
			ans+=qpow(p,res);
	//		for(int i=1;i<=n;i++)cout<<now[i];
	//		cout<<'\n';
			mp[now]=1;
		}
		return;
	}
	for(int i=1;i<=n;i++)dfs(i,now,cnt+1);
	for(int l=1;l<=nowid;l++){
		for(int r=nowid;r<=n;r++){
			string tmp=now;
			for(int i=l;i<=r;i++)tmp[i]=nowid+'0';
			for(int nxtid=1;nxtid<=n;nxtid++)dfs(nxtid,tmp,cnt+1);
		}
	}
}
void solve(){
	cin>>n>>p;
	char st[15];ans=0;mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		st[i]=(a[i]+'0');
	}
//	for(int i=1;i<=n;i++)cout<<st[i]<<'\n';
//	cout<<st<<'\n';
	dfs(1,st,0);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	int _,T;cin>>_>>T;
	while(T--)solve();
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
-------
3 2 2?   3 2 3?
112?
*/
