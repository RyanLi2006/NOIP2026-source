#include<bits/stdc++.h>

#define ll long long

using namespace std;

const ll N=1e5+10;
const ll M=1e9+7;

int c,T;
int n;
ll p;
ll a[N];
ll b[N];
ll d[N];
ll w[N];
ll co;
bool bo[N];
int k;

ll Q(ll x,ll y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)
		{
			ans=ans*x%M;	
		}	
		x=x*x%M;
		y>>=1;
	}	
	return ans;
}

bool check()
{
//	cout<<"n"<<n<<"\n";
	for(int i = 1;i<=n;i++)
	{
		d[i]=a[i];
		w[b[i]]=i;
		bo[i]=0;
	}
//	cout<<"check"<<"\n";
//	for(int i = 1;i<=n;i++)
//	{
//		cout<<i<<" "<<b[i]<<" "<<w[b[i]]<<"\n";
//	}
//	cout<<"\n";
	for(int i = 1;i<=n;i++)
	{
		if(d[i]==b[i] && d[i]==0)
		{
			continue;
		}
		if(d[i]==b[i] && bo[b[i]])
		{
			continue;
		}
		if(bo[i] && b[i]<i)
		{
			return 0;
		}
		bo[b[i]]=1;
		for(int j = i;j<=max(b[i],w[b[i]]);j++)
		{
			d[j]=b[i];
		}
	}
	return 1;
}

void fi(int num,ll ans)
{
	if(num==n)
	{
		if(check())
		{
//			cout<<"1"<<"\n";
			co+=Q(p,ans);
		}
		else
		{
//			cout<<"0"<<"\n";
		}
		return;
	}
	int s=1;
	if(a[num+1]==0)
	{
		s=0;
	}
	for(int i = s;i<=n;i++)
	{
		b[num+1]=i;
		fi(num+1,ans+i);
	}
	return;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		co=0;
		for(int i = 1;i<=n;i++)
		{
			cin>>a[i];
		}
		fi(0,0);
		cout<<co<<"\n";
	}
	return 0;
}

//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
