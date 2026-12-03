#include<iostream>
#include<cmath>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<deque>
#include<utility>
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
using namespace std;
const int N=5e5+5;
long long c,T,n,Q,a[N],x[N],b[N];
pair<long long,long long>exc={-0x3f3f3f3f3f3f3f3f,-0x3f3f3f3f3f3f3f3f};
pair<long long,long long> Move(long long fig,long long st,long long lim,long long opt)
{
	long long UseTime=0,pos=st,DeltaFig=0;
	if(opt==-1)
	{
		long long ind=lower_bound(x+1,x+n+1,pos)-x-1;// 找到勇者的前一个魔物
		for(long long i=ind;i>=1;i--)
		{
			if(UseTime+abs(pos-x[i])>lim)
			{
				UseTime=0x3f3f3f3f3f3f3f3f;
				break;
			}
			if(fig+DeltaFig<a[i])
			{
				UseTime+=abs(pos-x[i]);
				break;
			}
			DeltaFig+=a[i];
			a[i]=0;
			UseTime+=abs(pos-x[i]);
			pos=x[i];
			if(i==1) UseTime=0x3f3f3f3f3f3f3f3f;
		}
	}
	else
	{
		long long ind=lower_bound(x+1,x+n+1,st)-x;// 后一个
		for(long long i=ind;i<=n;i++)
		{
			if(UseTime+abs(x[i]-pos)>lim)
			{
				UseTime=0x3f3f3f3f3f3f3f3f;
				break;
			}
			if(fig+DeltaFig<a[i])
			{
				UseTime+=abs(x[i]-pos);
				break;
			}
			DeltaFig+=a[i];
			a[i]=0;
			UseTime+=abs(x[i]-pos);
			pos=x[i];
			if(i==n) UseTime=0x3f3f3f3f3f3f3f3f;
		}
	}
	if(exc.first==-0x3f3f3f3f3f3f3f3f) exc.first=DeltaFig;
	else if(exc.second==-0x3f3f3f3f3f3f3f3f) exc.second=DeltaFig;
	else exc.first=exc.second,exc.second=DeltaFig;
	return {fig+DeltaFig,UseTime};
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>Q;
		for(long long i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			b[i]=a[i];
		for(long long i=1;i<=n;i++)
			cin>>x[i];
		while(Q--)
		{
			long long fig,st,Time;
			cin>>fig>>st>>Time;
			if(st>x[n])
			{
				cout<<fig<<' ';
				continue;
			}
			pair<long long,long long> res={fig,0};
			while(Time>0)
			{
				res=Move(res.first,st,Time,1);
				if(Time-res.second<=res.second) 
					break;
				Time=Time-res.second-res.second;
				res=Move(res.first,st,Time,-1);
				Time=Time-res.second-res.second;
				if(exc.first==0&&exc.second==0)
					break;
			}
			cout<<res.first<<' ';
			for(int i=1;i<=n;i++)
				a[i]=b[i];
		}
		cout<<'\n';
	}
	return 0;
}