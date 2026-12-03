#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[600005];
int x[600005];
int b[600005];
int y[600005];
int r[600005];
int us[600005];
int ua[600005];
int co[600005];
int ac[600005];
int cz(int id)
{
	int l=1,r=n,mid;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid]>=id)
		{
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return r+1;
}
void getA(void)
{
	for(int i=1;i<=q;i++)
	{
		int op=1;
		int m=0;
		int lst=cz(y[i]);
		for(int j=1;j<=r[i];j++)
		{
			y[i]+=op;
			int num=-1;
			if(lst>0&&x[lst]==y[i])
			{
				num=lst;
				lst=num;
			}
			if(lst>1&&x[lst-1]==y[i])
			{
				num=lst-1;
				lst=num;
			}
			if(lst>0&&lst<n&&x[lst+1]==y[i])
			{
				num=lst+1;
				lst=num;
			}
			if(num!=-1)
			{
				if(b[i]>=a[num])
				{
					b[i]+=a[num];
					if(a[num]!=0)
					{
						us[++m]=num;
						ua[m]=a[num];
					}
					a[num]=0;
				}
				else
				{
					op=-op;
				}
			}
		}
		for(int j=1;j<=m;j++)
		{
			a[us[j]]=ua[j];
			us[j]=0;
			ua[j]=0;
		}
		cout<<b[i];
		if(i!=q)
		{
			cout<<" ";
		}
	}
	cout<<"\n";
}
void getbaoli(void)
{
	for(int i=1;i<=q;i++)
	{
		for(int j=1;j<=n;j++)
		{
			co[j]=a[j];
		}
		int op=1;
		r[i]-=abs(x[cz(y[i])]-y[i]);
		y[i]=cz(y[i]);
		while(r[i]>=0)
		{
			if(b[i]>=co[y[i]])
			{
				b[i]+=co[y[i]];
				co[y[i]]=0;
			}
			else
			{
				ac[y[i]]++;
				op=-op;
			}
			r[i]-=abs(x[y[i]+op]-x[y[i]]);
			if(y[i]==n&&op==1)
			{
				break;
			}
			if(y[i]==1&&op==-1)
			{
				break;
			}
			y[i]+=op;
			if(ac[y[i]]>=3)
			{
				break;
			}
		}
		cout<<b[i];
		if(i!=q)
		{
			cout<<" ";
		}
	}
	cout<<"\n";
}
void solve(void)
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
	int A=1;
	for(int i=1;i<=q;i++)
	{
		cin>>b[i]>>y[i]>>r[i];
		if(r[i]>1000)
		{
			A=0;
		}
	}
	if(A==1)
	{
		getA();
	}
	else
	{
		getbaoli();
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int RP,T;
	cin>>RP>>T;
	RP++;
	while(T--)
	{
		solve();
	}
	return 0;
}/*
568585667 2221091817 3568684763 687376370 863780141 2451242295
0 1
6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489
259979758 -622210917 369
863780141 -622210892 266
907677565 -622210936 22

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/