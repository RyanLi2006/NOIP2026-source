#include <bits/stdc++.h>
#define int long long
using namespace std;
const int BIG=1e18;
struct node
{
	int a,x;
}a[555555];
int t;
int n,q;
vector<int>vec;
vector<int>ans;
int qzh[555555];
int l[555555][22];
int r[555555][22];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	while (t--)
	{
		cin>>n>>q;
		vec.clear();
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].a;
		}
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			vec.push_back(a[i].x);
		}
		sort(vec.begin(),vec.end());
		sort(a+1,a+n+1,cmp);
		qzh[0]=0;
		for (int i=1;i<=n;i++)
		{
			qzh[i]=qzh[i-1]+a[i].a;
		}
		qzh[n+1]=qzh[n];
		for (int i=0;i<=n+10;i++)
		{
			for (int j=0;j<=20;j++)
			{
				l[i][j]=1e18;
				r[i][j]=1e18;
			}
		}
		for (int i=1;i<=n;i++)
		{
			l[i][0]=a[i].a;
			r[i][0]=a[i].a;
		}
		for (int j=1;j<=20;j++)
		{
			for (int i=n;i-(1<<j)+1>=1;i--)
			{
				l[i][j]=max(l[i][j-1],l[i-(1<<j-1)][j-1]-(qzh[i]-qzh[i-(1<<j-1)]));
			}
		}
		for (int j=1;j<=20;j++)
		{
			for (int i=1;i+(1<<j)-1<=n;i++)
			{
				r[i][j]=max(r[i][j-1],r[i+(1<<j-1)][j-1]-(qzh[i+(1<<j-1)-1]-qzh[i-1]));
			}
		}
		ans.clear();
		a[n+1]={0,BIG};
		a[0]={0,-BIG};
		while (q--)
		{
			int num,pos,tm;
			cin>>num>>pos>>tm;
			if (pos>a[n].x)
			{
				ans.push_back(num);
				continue;
			}
			bool now=1;
			int npos=lower_bound(vec.begin(),vec.end(),pos)-vec.begin()+1;
			int lla=npos-1,rla=-1e18;
			if (a[npos].x-pos>tm)
			{
				ans.push_back(num);
				continue;
			}
			tm-=a[npos].x-pos;
			pos=a[npos].x;
			while (1)
			{
				bool res=0;
				if (now==1)
				{
					for (int i=20;i>=0;i--)
					{
						if (r[npos][i]<=num)
						{
							if (a[npos+(1<<i)-1].x-pos>tm)
							{
								res=1;
								continue;
							}
							num+=qzh[npos+(1<<i)-1]-qzh[npos-1];
							if (a[npos+(1<<i)].x-pos>tm)
							{
								res=1;
								break;
							}
							tm-=(a[npos+(1<<i)].x-pos);
							pos=a[npos+(1<<i)].x;
							npos+=(1<<i);
						}
					}
					if (npos>n||npos==rla||res)
					{
						break;
					}
					if (pos-a[lla].x>tm)
					{
						break;
					}
					tm-=pos-a[lla].x;
					pos=a[lla].x;
					rla=npos;
					npos=lla;
				}
				else
				{
					for (int i=20;i>=0;i--)
					{
						if (l[npos][i]<=num)
						{
							if (pos-a[npos-(1<<i)+1].x>tm)
							{
								res=1;
								continue;
							}
							num+=qzh[npos]-qzh[npos-(1<<i)];
							if (pos-a[npos-(1<<i)].x>tm)
							{
								res=1;
								break;
							}
							tm-=(pos-a[npos-(1<<i)].x);
							pos=a[npos-(1<<i)].x;
							npos-=(1<<i);
						}
					}
					if (npos<=0||npos==lla||res)
					{
						break;
					}
					if (a[rla].x-pos>tm)
					{
						break;
					}
					tm-=a[rla].x-pos;
					pos=a[rla].x;
					lla=npos;
					npos=rla;
				}
				now^=1;
			}
			ans.push_back(num);
		}
		for (auto i:ans)
		{
			cout<<i<<" ";
		}
		cout<<'\n';
	}
	return 0;
}