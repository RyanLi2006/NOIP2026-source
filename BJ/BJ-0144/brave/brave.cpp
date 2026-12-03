#include<algorithm>
#include<iostream>
#include<fstream>
#include<vector>
using namespace std;
#define cin lyc
#define cout lmy
long long pre[500005];
ifstream cin("brave.in");
ofstream cout("brave.out");
long long a[500005],x[500005];
vector<pair<long long,int>> pm,sm;
int n,q,pf[500005][25],sf[500005][25];
void mian()
{
	pm.clear(),sm.clear();
	cin>>n>>q;
	a[0]=a[n+1]=1e18;
	x[0]=-1e18,x[n+1]=1e18;
	for(int i=1;i<=n;i++)	cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)	cin>>x[i];
	for(int i=1;i<=n;i++)
	{
		pair<long long,int> toadd=make_pair(a[i],i);
		while(pm.size() && pm.back()<toadd)	pm.pop_back();
		pf[i][0]=(pm.size()?pm.back().second:0);
		pm.push_back(toadd);
	}
	for(int i=n;i>=1;i--)
	{
		pair<long long,int> toadd=make_pair(a[i],i);
		while(sm.size() && sm.back()<toadd)	sm.pop_back();
		sf[i][0]=(sm.size()?sm.back().second:0);
		sm.push_back(toadd);
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=20;j++)
			pf[i][j]=pf[pf[i][j-1]][j-1];
	for(int i=n;i>=1;i--)
		for(int j=1;j<=20;j++)
			sf[i][j]=sf[sf[i][j-1]][j-1];
	while(q--)
	{
		long long b,y,t;
		cin>>b>>y>>t;
		int lr=lower_bound(x+1,x+n+1,y)-x;
		int l=lr-1,r=lr;
		t-=(x[lr]-y);
		if(t<0 || lr>n){cout<<b<<" \n"[!q];continue;}
		bool face=1,turn=0;
		while(true)
		{
			if(turn)	t-=(x[r]-x[l]),turn=0,face=!face;
			if(t<0 || min(a[l],a[r])>b)	break;
			if(face)
			{
				if(r>n)	break;
				if(a[r]>b)
				{
					turn=1;
					continue;
				}
				int rr=r;
				for(int i=19;i>=0;i--)
					if(sf[rr][i] && a[sf[rr][i]]<=b)
						rr=sf[rr][i];
				rr=sf[rr][0];
				if(!rr || x[rr]>x[r]+t)
				{
					int reach=upper_bound(x+1,x+n+1,x[r]+t)-x-1;
					b+=pre[reach]-pre[r-1];
					r=reach;
					break;
				}
				b+=pre[rr-1]-pre[r-1];
				t-=(x[rr]-x[r]);
				turn=(b<a[rr]);
				r=rr;
			}
			else
			{
				if(l<1)	break;
				if(a[l]>b)
				{
					turn=1;
					continue;
				}
				int ll=l;
				for(int i=19;i>=0;i--)
					if(pf[ll][i] && a[pf[ll][i]]<=b)
						ll=pf[ll][i];
				ll=pf[ll][0];
				if(!ll || x[ll]<x[l]-t)
				{
					int reach=lower_bound(x+1,x+n+1,x[l]-t)-x;
					b+=pre[l]-pre[reach-1];
					l=reach;
					break;
				}
				b+=pre[l]-pre[ll];
				t-=(x[l]-x[ll]);
				turn=(b<a[ll]);
				l=ll;
			}
		}
		cout<<b<<" \n"[!q];
	}
}
int main()
{
	int c,t;cin>>c>>t;
	while(t--)mian();
}
