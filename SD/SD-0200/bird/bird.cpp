#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1e9+7;

int c,t,n,a[N],b[N],d[N];
ll ans,p;
set<ll> temp2;

void work();
void output();
void init()
{
	temp2.clear();
	ans=0;
}



void input()
{
	cin>>c>>t;
	while (t--)
	{
		init();
		cin>>n>>p;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		work();
		output();
	}
}

ll qpow(ll x,ll y)
{
	int temp=x,ans=1;
	for (int i=0;i<=20;i++)
	{
		if (y&(1<<i))
		{
			ans*=temp;
			ans%=mod;
		}
		temp*=temp;
		temp%=mod;
	}
	return ans;
}

ll g(int a[])
{
	ll ans=0;
	for (int i=1;i<=n;i++)
	{
		ans=(ans*35+a[i])%mod;
	}
	return ans;
}
void f(int x,int d[],int temp1[],int l,int r)
{
	//cout<<"#"<<x<<" "<<l<<" "<<r<<endl; 
	if (x>n) return;
	for (int j=l;j<=r;j++)
	{
		temp1[j]=d[x];
	}
	ll temp3=g(temp1);
	if (!temp2.count(temp3))
	{
		temp2.insert(temp3);
		int s=0;
		for (int j=1;j<=n;j++)
		{
			//cout<<temp1[j]<<" ";
			s+=temp1[j];
		}
		//cout<<endl;
		ans=(ans+qpow(p,s))%mod;
	}
	//cout<<"!";
	//for (int i=1;i<=n;i++)
	//{
	//	cout<<temp1[i]<<" ";
	//}
	//cout<<endl;
	//cout<<"$"<<ans<<endl;
	for (int l=1;l<=d[x+1];l++)
	{
		for (int r=d[x+1];r<=n;r++)
		{
			f(x+1,d,temp1,l,r);
		}
	}
}

void work()
{
	for (int i=1;i<=n;i++)
	{
		b[i]=a[i];
		d[i]=i;
	}
	//cout<<"#";
	//for (int i=1;i<=n;i++)
	//{
	//	cout<<d[i]<<" ";
	//}
	//cout<<endl;
	int s=0;
	for (int i=1;i<=n;i++)
	{
		//cout<<a[i]<<" ";
		s+=a[i];
	}
	//cout<<endl;
	temp2.insert(g(a));
	ans=(ans+qpow(p,s))%mod;
	//cout<<"$"<<ans<<endl;
	for (int l=1;l<=d[1];l++)
		for (int r=d[1];r<=n;r++)
			f(1,d,b,l,r);
	while (next_permutation(d+1,d+n+1))
	{
		//cout<<"#"; 
		//for (int i=1;i<=n;i++)
		//{
		//	cout<<d[i]<<" ";
		//}
		//cout<<endl;
		for (int l=1;l<=d[1];l++)
			for (int r=d[1];r<=n;r++)
				f(1,d,b,l,r);
	}
}



void output()
{
	cout<<ans<<endl;
}



int main()
{
	//cout<<qpow(1,2);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	input();
	//work();
	//output();
	return 0;
}

