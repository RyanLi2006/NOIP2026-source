#include<bits/stdc++.h>
using namespace std;
long long n,q;
long long a[300009];
long long x[300009];
long long us[300009],an[300009];
long long ss[300009];
int c,t;
void solve()
{
	if(c==15||c==16||c==17)
	{
		memset(an,0,sizeof(an));
		memset(us,0,sizeof(us));
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
//		us[0]=a[1];
		for(int i=1;i<=n;i++)
		{
//			if(us[i-1]+a[i-1]>=a[i])
//			{
//				an[i]=an[i-1];
//			}
//			else
//			{
//				an[i]=an[i-1]+a[i]-us[i-1]-a[i-1];
//			}
//			us[i]=us[i-1]+a[i-1];
//			ss[i]=ss[i-1]+a[i];
			if(us[i-1]+a[i-1]>=a[i])
			{
				an[i]=an[i-1];
				us[i]=us[i-1]+a[i-1];
			}
			else
			{
				an[i]=an[i-1]+a[i]-us[i-1]-a[i-1];
				us[i]=a[i];
			}
			ss[i]=ss[i-1]+a[i];
		}
//		for(int i=1;i<=n;i++)
//		{
//			cout<<an[i]<<" ";
//		}
//		cout<<"\n";
//		for(int i=1;i<=n;i++)
//		{
//			cout<<us[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			long long ma=lower_bound(x+1,x+1+n,y+r)-x;
			int ca=upper_bound(an+1,an+1+min(ma,n),b)-an;
			ca--;
			cout<<ss[ca]+b<<" ";
		}
		cout<<"\n";
	}
	else
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			long long sta=upper_bound(x+1,x+1+n,y)-x;
			if(a[sta]>b&&a[sta-1]>b)
			{
				cout<<b<<" ";
				continue;
			}
			if(x[sta]-y>r)
			{
				cout<<b<<" ";
				continue;
			}
			int fx=1;
			int fro=sta,bac=sta-1;
//			cout<<fro<<" "<<bac<<"\n";
			long long now=b;
			while(r>0)
			{
				if(a[fro]>now&&a[bac]>now)
				break;
				if(fx==1)
				{
					if(x[fro]-y>r||fro>n)
					{
						break;
					}
					r-=(x[fro]-y);
					y=x[fro];
					if(a[fro]<=now)
					{
						now+=a[fro];
						fro++;
					}
					else
					fx=0;
				}
				else
				{
					if(y-x[bac]>r||bac==0)
					{
						break;
					}
					r-=(y-x[bac]);
					y=x[fro];
					if(a[bac]<=now)
					{
						now+=a[bac];
						bac--;
					}
					else
					fx=1;
				}
//				cout<<"nowb:"<<now<<"  nowr:"<<r<<" nowwhere:"<<y<<"\n";
			}
			cout<<now<<" ";
		}
		cout<<"\n";
	}
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
}
/*
0 2
5 2
 1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5   6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
 11 8 100
 100 2 1
 4 5 1000000000000000
15 15
5 5
2 3 5 7 33
1 2 3 4 5
2 0 10
2 0 3
1 0 4
19 0 6
^Z


*/
