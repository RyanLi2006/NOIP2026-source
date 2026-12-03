#include<bits/stdc++.h>
using namespace std;
#define int long long
#define md 1000000007
#define N 505
int c,T,n,p,a[N],b[N][N],ans,top;
pair<int,int>z[N*N];
unordered_map<int,bool>mp;
int qmi(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%md;
		y>>=1,x=x*x%md;
	}
	return ans;
}
void solve(int x){
	if(x==top+1){
		int hs=0;
		for(int i=1;i<=n;i++) hs=hs*5005+a[i];
		if(mp[hs]==0){
			mp[hs]=1;
			int cnt=0;
			for(int i=1;i<=n;i++) cnt+=a[i];
			ans=(ans+qmi(p,cnt))%md;
		}
		return ;
	}
	for(int i=z[x].first;i<=z[x].second;i++){
		for(int j=1;j<=n;j++) b[x][j]=a[j];
		for(int j=z[x].first;j<=z[x].second;j++) a[j]=i;
		solve(x+1);
		for(int j=1;j<=n;j++) a[j]=b[x][j];
	}
	solve(x+1);
}
signed main(){
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p,ans=top=0,mp.clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) for(int j=n;j;j--) z[++top]={i,j};
		solve(1);
		printf("%lld\n",ans);
	}
	return 0;
}
