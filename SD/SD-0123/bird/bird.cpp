#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
int const mod=1e9+7;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int n,p,a[20],h[400],ans;
vector<int> t;
map<vector<int>,bool> mp;
void dfs(){
	if(mp[t]) return;
	mp[t]=1;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=t[i];
	}
	ans+=h[sum];
	(ans>=mod)&&(ans-=mod);
	vector<int> s=t;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int i=l;i<=r;i++){
				for(int j=l;j<=r;j++){
					t[j]=i;
				}
				dfs();
			}
			t=s;
		}
	}
}
void sol(){
	ans=0;
	n=read(),p=read();
	mp.clear();
	t.clear();
	t.pb(0);
	h[0]=1;
	for(int i=1;i<=n*n;i++){
		h[i]=h[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++) a[i]=read(),t.pb(a[i]);
	dfs();
	cout<<ans<<'\n';
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc=read(),T=read();
//	int T=1;
	while(T--){
		sol();
	}
	return 0;
}
/*
2 2
1 2

*/


