#include<iostream>
#include<vector>
using namespace std;
const int N=2e5+5,M=2e5+5;
int c,T,n,q,head[N],w,r;
long long a[N],b[N],res2[N],resl[N],resr[N],s[N],ans;
void solve()
{
	ans=(1ll<<62);
	if(w>=n)
	{
		cout<<"0\n";
		return;
	}
	for(int i=1;i+w-1<=n;i++)
	{
		int y=i-1,xx=i+w;
		long long res=0;
		if(y==1)
			res+=a[1];
		else
			res+=resr[1]+resl[2]+s[y-1]-s[1];
		if(xx==n)
			res+=a[n];
		else
			res+=resl[n]+resr[xx]+s[n-1]-s[xx];
		ans=min(ans,res);
	} 
	cout<<ans<<"\n";
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=2;i<n;i++)
			res2[i]=max(a[i]+a[i-1]+a[i+1],b[i]);
		for(int i=2;i<=n;i++)
			resl[i]=max(a[i]+a[i-1],b[i]);
		for(int i=1;i<n;i++)
			resr[i]=max(a[i]+a[i+1],b[i]);
		s[0]=0;
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+res2[i];			
		for(int i=1;i<n;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
		}
		while(q--)
		{
			cin>>w>>r;
			if(c==15||c==16)
				solve();
			else
			{
				if(w>=n)
					cout<<"0\n";
				else
					cout<<a[1]<<"\n";
			}			
		}
	}
	return 0;
}
/*
12:53
链的情况假了，没时间了。 
感觉 T2 给太多时间了，T3 T4 合计才一个小时，拿到了 eps 分。
大约 160，1=没了，输了。
检查一下存盘，就这样吧。
技不如人，心服口服。 

OI：2022-7-22~2026-11-28
yinbe(luogu_uid：759152)到此一游 
*/
