#include<bits/stdc++.h>
using namespace std;
unsigned long long Cc,t,a,b,cg,ans,c[100][2],cnt,d[10000],dnt,sum=1;
void dfs(int p)
{
	if(p==cnt+1){d[++dnt]=sum;return;}
	dfs(p+1);
	for(int i=1;i<=c[p][1];i++)sum*=c[p][0],dfs(p+1);
	for(int i=1;i<=c[p][1];i++)sum/=c[p][0];
	return;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>Cc>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		cg=a-b;
		cnt=dnt=0;
		ans=1000000000000000000;
		for(int i=2;i*i<=cg;++i)
			if(cg%i==0)
			{
				++cnt;
				c[cnt][0]=i;
				c[cnt][1]=0;
				while(cg%i==0)
					++c[cnt][1],cg/=i;
			}
		if(cg!=1)
			++cnt,c[cnt][0]=cg,c[cnt][1]=1;
		sum=1;
		dfs(1);
		for(int i=1;i<=dnt;i++)
			ans=min(ans,((a+d[i]-1)/d[i]*d[i])*((b+d[i]-1)/d[i]*d[i])/d[i]);
		cout<<ans<<'\n';
	}
	return 0;
}
