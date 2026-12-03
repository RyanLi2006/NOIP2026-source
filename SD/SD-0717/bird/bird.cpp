#include<bits/stdc++.h>
using namespace std;
#define _(x,y) (x=(x+(y))%P)
const int P=1e9+7;
const int N=5005;
int c,T,n,p,a[N],pw[N],pws[N],C[N][N],TOT[N][N],F[N];
map<array<int,6>,bool>mp;
array<int,6>cur,now;
int ans;
void dfs(int S){
	for(int i=0;i<n;i++)now[i]=(cur[i]==0?a[i+1]:cur[i]);
	if(!mp.count(now)){
		mp[now]=1;int sum=1;
		for(int i=0;i<n;i++){
			sum=1ll*sum*pw[now[i]]%P;
		}
		_(ans,sum);
	}
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++){
		int ttt=(((1<<r-l+1)-1)<<l-1);
		if((S&ttt)==ttt)continue;
		for(int x=l;x<=r;x++){
			int tt=0,T=S,vec[10]={0};
			for(int i=l;i<=r;i++)if(cur[i-1]==0)
				cur[i-1]=x,vec[++tt]=i-1,T|=(1<<i-1);
			if(T!=S)dfs(T);
			for(int i=1;i<=tt;i++)cur[vec[i]]=0;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	cin>>n;dfs(0);exit(0);
	for(int i=0;i<N;C[i++][0]=1)for(int j=1;j<=i;j++)
		C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		pw[0]=1;for(int i=1;i<=n;i++)pw[i]=1ll*pw[i-1]*p%P;
		for(int i=1;i<=n;i++)pws[i]=(pws[i-1]+pw[i])%P;
		mp.clear(),ans=0,dfs(0);cout<<ans<<'\n';continue;
		for(int j=0;j<=n;j++)TOT[1][j]=1;F[1]=1;
		for(int i=1;i<=n;i++){
			TOT[i][0]=1;
			for(int j=1;j<=n;j++){
				_(TOT[i][j],1ll*TOT[i][j-1]*(pws[i]+P-pw[j]));
			}
		}
		for(int i=1;i<=n;i++){
			F[i]=TOT[i][i];
			for(int j=1;j<i;j++)
				_(F[i],P-1ll*F[j]*TOT[i-j][i-j]%P*pw[i]%P);
			cout<<F[i]<<' ';
			
		}
	}
	return 0;
}

