#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
long long id,a,b,as[500001],bs[500001],sum[500001],pre[500001],suf[500001],c,d,e,f,g;
priority_queue<pii,vector<pii>,greater<pii>>cs;

void solve(int l,int r,long long a,long long t,int f)
{
	int k=0,m=l;
	if(as[l]<as[r])m=r;
	for(;;)
	{
		if(f)
		{
			if(suf[m]>b||bs[suf[m]]-bs[r]>t)
			{
				int i=upper_bound(bs+r,bs+b+1,bs[r]+t)-bs-1;
				cout<<a+sum[i]-sum[r]<<' ';
				return;
			}
			t-=bs[suf[m]]-bs[r];
			a+=sum[suf[m]-1]-sum[r];
			if(a>=as[suf[m]])
			{
				a+=as[suf[m]];
				r=suf[m];k=0;
				if(as[r]>as[m])m=r;
			}
			else
			{
				f=0;
				if(bs[suf[m]]-bs[l]>t||k>1)
				{
					cout<<a<<' ';
					return;
				}
				t-=bs[suf[m]]-bs[l];
				k++;r=suf[m]-1;
			}
		}
		else
		{
			if(!pre[m]||bs[l]-bs[pre[m]]>t)
			{	
				int i=lower_bound(bs+1,bs+l,bs[l]-t)-bs;
				cout<<a+sum[l-1]-sum[i-1]<<' ';
				return;
			}
			t-=bs[l]-bs[pre[m]];
			a+=sum[l-1]-sum[pre[m]];
			if(a>=as[pre[m]])
			{
				a+=as[pre[m]];
				l=pre[m];k=0;
				if(as[l]>as[m])m=l;
			}
			else
			{
				f=1;
				if(bs[r]-bs[pre[m]]>t||k>1)
				{
					cout<<a<<' ';
					return;
				}
				t-=bs[r]-bs[pre[m]];
				k++;l=pre[m]+1;
			}
		}
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>a;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;
		for(int j=1;j<=b;j++)
		{
			suf[j]=b+1;
			pre[j]=0;
		}
		for(int j=1;j<=b;j++)
		{
			cin>>as[j];
			sum[j]=sum[j-1]+as[j];
			cs.push({as[j],j});
			for(;cs.top().first*2<as[j];)
			{
				suf[cs.top().second]=j;
				cs.pop();
			}
		}
		for(;cs.size();cs.pop());
		for(int j=b;j;j--)
		{
			cs.push({as[j],j});
			for(;cs.top().first*2<as[j];)
			{
				pre[cs.top().second]=j;
				cs.pop();
			}
		}
		for(;cs.size();cs.pop());
		for(int j=1;j<=b;j++)
		{
			cin>>bs[j];
		}
		for(int j=1;j<=c;j++)
		{
			cin>>d>>e>>f;
			g=lower_bound(bs+1,bs+b+1,e)-bs;
			if(g==b+1||bs[g]-e>f)
			{
				cout<<d<<' ';
				continue;
			}
			f-=bs[g]-e;
			if(d>=as[g])solve(g,g,d+as[g],f,1);
			else
			{
				if(g==1||bs[g]-bs[g-1]>f)
				{
					cout<<d<<' ';
					continue;
				}
				f-=bs[g]-bs[g-1];
				if(d>=as[g-1])solve(g-1,g-1,d+as[g-1],f,0);
				else
				{
					cout<<d<<' ';
					continue;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
