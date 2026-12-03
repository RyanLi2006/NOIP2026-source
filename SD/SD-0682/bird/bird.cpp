#include<bits/stdc++.h>
#define lltt long long
using namespace std;
const lltt mod=1e9+7;
int C,t;
int n;
lltt p;
lltt fac[100005];
int a[100005],c[100005],yl[100005];

int calc(int x)
{
	int cnt=0;
	while(x)
	{
		cnt+=x%10;
		x/=10;
	}
	return cnt;
}

int tu()
{
	int res=0;
	for(int i=1;i<=n;i++)
	{
		res*=10;
		res+=c[i];
	}
	return res;
}
lltt ans;
vector<int>ls,noww;
map<int,int>mp;
void dfs(int x)
{
	if(x>n)
		return ;
//	cout<<"x="<<x<<"\n";
	for(auto it:ls)
	{
		int now=n;
		int tmp=it;
		for(int i=1;i<=n;i++)
		{
			yl[now]=c[now]=tmp%10;
			tmp/=10;
			now--;
		}
//		cout<<"it="<<it<<"---------\n";
//		for(int i=1;i<=n;i++)
//			cout<<c[i]<<" ";
//		cout<<"\n"; 
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int p=l;p<=r;p++)
				{
					for(int i=1;i<=n;i++)
						c[i]=yl[i];
					for(int q=l;q<=r;q++)
						c[q]=p;
					int pp=tu();
//					cout<<"l="<<l<<" r="<<r<<" p="<<p<<"\n";
//					cout<<"pp="<<pp<<"\n";
					if(mp[pp])
						continue;
					mp[pp]=1;
					ans=(ans+fac[calc(pp)])%mod;
					
					noww.push_back(pp);
				}
			}
		}
	}
	ls.clear();
	for(auto it:noww)
		ls.push_back(it);
	noww.clear();
	dfs(x+1);
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	scanf("%d%d",&C,&t);
	while(t--)
	{
		ls.clear();
		noww.clear();
		ans=0;
		mp.clear();
		scanf("%d%lld",&n,&p);
		fac[0]=1;
		for(lltt i=1;i<=1000;i++)
			fac[i]=(fac[i-1]*p)%mod;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]),c[i]=a[i];
		ans+=fac[calc(tu())];
//		cout<<1<<"\n";
		mp[tu()]=1;
		ans%=mod;
//		cout<<"tu="<<tu()<<"\n";
		ls.push_back(tu());
		dfs(1);
//		for(auto it:mp)
//			cout<<it.first<<" ";
//		cout<<'\n';
		cout<<ans<<"\n";
	}
	return 0;
}
