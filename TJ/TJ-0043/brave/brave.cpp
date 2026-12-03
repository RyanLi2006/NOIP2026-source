#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=550000;
int c,T;
int n,q;
int val[N];//攻击力 
int pos[N];//位置 
void solve1(int b,int y,int lim)
{
	int r=upper_bound(pos+1,pos+n+1,y)-pos;//upper?
	int l=r-1;
	bool dir=1;
	int tm=0;
	while(tm<=lim)
	{
//		cout<<y<<' '<<b<<'\n';
		if(((dir==1)&&(r==n+1))||((dir==0)&&(l==0)))
		{
			cout<<b<<' ';
			return;
		}
		if(dir==1)
		{
			tm+=pos[r]-y;
			y=pos[r];
			if(tm>lim)
			{
				cout<<b<<' ';
				return;
			}
			if(b>=val[r])
			{
				b+=val[r];
				++r;
			}
			else
			{
				dir=0;
				if(val[l]>b)
				{
					cout<<b<<' ';
					return;
				}
			}
		}
		else
		{
			tm+=y-pos[l];
			y=pos[l];
			if(tm>lim)
			{
				cout<<b<<' ';
				return;
			}
			if(b>=val[l])
			{
				b+=val[l];
				--l;
			}
			else
			{
				dir=1;
				if(val[r]>b)
				{
					cout<<b<<' ';
					return;
				}
			}
		}
	}
	cout<<b<<' ';
	return;
}
int ftm[N];//战力限
int smf[N]; 
void init2()
{
	for(int i=1;i<=n;++i)
	{
		smf[i]=smf[i-1]+val[i];
		ftm[i]=max(ftm[i-1],val[i]-smf[i-1]);
	}
	return;
}
void solve2(int b,int y,int lim)
{
	int smx=y+lim;
	int mxg=upper_bound(pos+1,pos+n+1,smx)-pos-1;
	int mxg2=upper_bound(ftm+1,ftm+n+1,b)-ftm-1;
	int mg=min(mxg,mxg2);
//	cout<<mxg<<' '<<mxg2<<' ';
	cout<<(b+smf[mg])<<' ';
//	cout<<'\n';
	return;
}
void cl()
{
	for(int i=1;i<=n;++i)
	{
		val[i]=0;
		pos[i]=0;
	}
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		cl();
		for(int i=1;i<=n;++i)
		{
			cin>>val[i];
		}
		for(int i=1;i<=n;++i)
		{
			cin>>pos[i];
		}
		if(c==1||(4<=c&&c<=9))
		{
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				solve1(b,y,r);
			}
		}
		else if(15<=c&&c<=17)
		{
			init2();
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				solve2(b,y,r);
			}
		}
		else
		{
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				solve1(b,y,r);
			}
		}
		cout<<'\n';
	}
	return 0;
} 
