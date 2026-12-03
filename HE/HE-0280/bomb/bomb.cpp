//big#Suprise@26
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long C,t,n,q,rr,l,r,maxx,ans,a[N],b[N],u,v,f[N],val[N],d[N];
vector<int>e[N],s[N],cnt;
bool cmp(int x,int y){return x>y;}
void dfs(int x)
{
	for(int i:e[x])
		if(i!=f[x])
			d[i]=d[x]+1,f[i]=x,dfs(i),s[x].push_back(val[i]);
	sort(s[x].begin(),s[x].end(),cmp);
	s[x].push_back(0);
	s[x].push_back(0);
	val[x]=min(a[x]+s[x][0]+s[x][1],b[x]);
}
void dfs2(int x,int k)
{
	int tmp=0;
	for(int i:e[x])
		if(i!=f[x]&&val[i]>k)
			d[i]=d[x]+1,dfs2(i,k),tmp++;
	if(!tmp)cnt.push_back(d[x]);
}
bool check(int k)
{
	int uu=u;
	if(val[rr]<=k)return true;
	dfs2(rr,k);
	sort(cnt.begin(),cnt.end(),cmp);
	int tmp=0;
	for(int i=0;i<cnt.size();i++)
	{
		if(i<=v)
		{
			uu+=cnt[i];
		}
		tmp+=cnt[i]*2;
	}
	return tmp<=u;
}
int main()
{
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		l=0,r=0;
		for(int i=1;i<=n;i++)e[i].clear(),s[i].clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],r=max(r,b[i]);
		for(int i=1;i<n;i++)cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
		dfs(1);
		for(int i=1;i<=n;i++)maxx=max(maxx,d[i]);
		for(int i=1;i<=n;i++)
		{
			if(d[i]==maxx)
			{
				dfs(i);rr=i;
				break;
			}
		}
		while(q--)
		{
			cin>>u>>v;
		while(l<=r)
		{
			cnt.clear();
			int mid=((l+r)/2);
			if(check(mid))r=mid-1,ans=mid;
			else l=mid+1;
		}
		cout<<ans<<"\n";
		}
	}
}
/*
在这期视频当中，
我要挑战 10 分钟打完 T4 的 QnlogA 的做法。
你觉得我能成功吗？
*/ 
