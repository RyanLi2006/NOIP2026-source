#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1e9+7,N=5005;
int c,t;
map<string,bool>mp;
int a[N],b[N];
int tree[4*N],lazy[4*N];
int ans;
string s;
string stri(int a)
{
	string s="";
	if(a==0) s="0,";
	while(a)
	{
		s+=char(a%10+'0');
		s+=',';
		a/=10;
	}
	return s;
}
int quickpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],b[i]=a[i];
		s="";
		for(int l=1;l<=n;l++) s+=stri(b[l]);
		if(!mp.count(s))
		{
			mp[s]=1;
			int sum=0;
			for(int l=1;l<=n;l++) sum+=b[l];
			ans+=quickpow(q,sum);
		}
		for(int l=1;l<=n;l++) b[l]=a[l];
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					for(int l=j;l<=k;l++) b[l]=i;
					s="";
					for(int l=1;l<=n;l++) s+=stri(b[l]);
					if(!mp.count(s))
					{
						mp[s]=1;
						int sum=0;
						for(int l=1;l<=n;l++) sum+=b[l];
						ans+=quickpow(q,sum);
					}
					for(int l=1;l<=n;l++) b[l]=a[l];
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
