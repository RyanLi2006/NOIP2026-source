#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,Mod=1e9+7;
long long c,t,n,p,a[N],s[N],ans;
bool v[N][N],f;
void dfs(long long cnt){
	if(cnt==n+1)
	{
		long long sum=0;
		for(int i=1;i<=n;i++)
			sum+=s[i];
		ans+=pow(p,sum);
		ans%=Mod;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(!a[cnt]) 
		{
			f=false;
			for(int j=1;j<=n;j++)
				if(v[j][cnt]) f=true;
			if(!f)
			{
				s[cnt]=0;
				for(int j=1;j<=n;j++)
					if(v[cnt][j]) f=true;
				dfs(cnt+1);
				for(int j=1;j<=n;j++)
					if(v[cnt][j]) f=false;
			}
		}
		f=false;
		for(int j=1;j<=n;j++)
			if(v[j][cnt]) f=true;
		if(!f)
		{
			s[cnt]=i;
			v[cnt][i]=true;
			dfs(cnt+1);
			v[cnt][i]=false;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
