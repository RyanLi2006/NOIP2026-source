//罗何烨  SN-0133 西安中学 
#include<iostream>
#include<string>
using namespace std;
const int N=1e5+5;
long long a[N],b[N],ans,c[N];
int n,m,t,d,x,r,x1[N],cc;
string s1,s2;
bool l1[N],l2[N];
int f(int d,int x,int r)
{
	int num=0;
	int cnt;
	bool bol=1;
	if(x>n)
	{
		return d;
	}
	for(int i=1;i<=n;++i)
	{
		if(x1[i]<0)
		{
			int sum=-x1[i];
			l2[sum]=1;
		}
		else
		{
			l1[x1[i]]=1;
		}
	}
	for(;;)
	{
		if(num==r)
		{
			return d;
		}
		if(bol==1)
		{
			x++;
		}
		else
		{
			x--;
		}
		if(x<0)
		{
			cout<<"d="<<d<<'\n';
			cnt=-x;
			if(d>=c[cnt]&&l2[cnt]==1)
			{
				d+=c[cnt];
				l2[cnt]=0;
			}
			else if(d<c[cnt])
			{
				bol=false;
			}
		}
		else
		{
			cnt=x;
			if(d>=b[cnt]&&l1[cnt]==1)
			{
				d+=b[cnt];
				l1[cnt]=0;
			}
			else if(d<b[cnt])
			{
				bol=false;
			}
		}
		num++;
	
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.ans","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cc>>t;
	for(int k=1;k<=t;++k)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;++i)
		{
			cin>>x1[i];
			if(x1<0)
			{
				int sum=-x1[i];
				c[sum]=a[i];
				l2[sum]=1;
			}
			else
			{
				b[x1[i]]=a[i];
				l1[x1[i]]=1;
			}
			
		}
		for(int i=1;i<=m;++i)
		{
			cin>>d>>x>>r;
			ans=f(d,x,r);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
