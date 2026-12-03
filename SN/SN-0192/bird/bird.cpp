#include <bits/stdc++.h>
#define int long long
#define st string
using namespace std;
const int N=5005,mo=1e9+7;
int n,p,mi[N],ans;
map<st,int> mp;
void dfs(st gy){
	mp[gy]=1;
	int su=0;
	for(int i=1;i<=n;i++) su+=gy[i];
	(ans+=mi[su])%=mo;
	for(int l=1;l<=n;l++) for(int x=l;x<=n;x++) for(int r=x;r<=n;r++){
		st la=gy;
		for(int i=l;i<=r;i++) la[i]=x;
		if(!mp[la]) dfs(la);
	}
}
void sol(){
	cin>>n>>p;
	mp.clear();
	ans=0;st gy;gy+=char(0);
	for(int i=1,x=0;i<=n;i++) cin>>x,gy+=x;
	mi[0]=1;for(int i=1;i<=n*n;i++) mi[i]=mi[i-1]*p%mo;
	dfs(gy);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ty,TT=1;
	cin>>ty>>TT;
	while(TT--) sol();
}
