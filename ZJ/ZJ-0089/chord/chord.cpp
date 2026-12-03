#include<bits/stdc++.h>
#define int long long
#define sn 1000005
using namespace std;
int temptation=1,c,n,m,cha,ans;
int g_cd(int x,int y)
{
	if(y==0)
	{
		return x;
	}
	return g_cd(y,x%y);
}
int l_cm(int x,int y)
{
	if(x<y)
	{
		swap(x,y);
	}
	return x*y/g_cd(x,y);
}
void berlichingen()
{
	
}
void shinano()
{
	cin>>n>>m;
	if(n>m)
	{
		swap(n,m);
	}
	cha=m-n;
	if(cha==0)
	{
		cout<<n<<'\n';
		return;
	}
	if(cha==1)
	{
		cout<<n*m<<'\n';
		return;
	}
	if(m%n==0)
	{
		cout<<m<<'\n';
		return;
	}
	ans=l_cm(m,n);
	for(int i=1;i<=sqrt(cha);i++)
	{
		if(cha%i!=0)
		{
			continue;
		}
		int aa=i,bb=cha/i;
		int cc=((m-1)/aa+1)*aa,dd=((n-1)/aa+1)*aa;
		ans=min(cc*dd/aa,ans);
		cc=((m-1)/bb+1)*bb,dd=((n-1)/bb+1)*bb;
		ans=min(cc*dd/bb,ans);
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>temptation;
	while(temptation--)
	{
		berlichingen();
		shinano();
	}
	return 0;
}
