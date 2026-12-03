#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const bool root1=0;

int c,t,n,q;
struct monster
{
	ll a,x;
	bool dead;
} a[N];
/*
struct query
{
	ll b,y,r;
} b[N];
*/
ll b,y,r,ans;

void work();
void output();
void init()
{

}



void input()
{
	cin>>c>>t;
	for (int sam=1;sam<=t;sam++)
	{
		if (root1) cout<<"Sample "<<sam<<endl;
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].a;
		}
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].x;
		}
		
		for (int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			work();
			output();
			if (i!=q) cout<<" ";
		}
		if (sam!=t) cout<<endl;
	}
}

int nxt(ll x,int op)
{
	if (root1) cout<<"*"<<x<<" "<<op<<endl;
	int ans=0;
	if (op==1)
	{
		ans=n+1;
		int l=1,r=n;
		while (l<=r)
		{
			int mid=(l+r)/2;
			if (root1) cout<<"!"<<mid<<" "<<a[mid].x<<endl;
			if (a[mid].x>x)
				r=(ans=mid)-1;
			else
				l=mid+1;
		}
	}
	if (op==-1)
	{
		ans=0;
		int l=1,r=n;
		while (l<=r)
		{
			int mid=(l+r)/2;
			if (a[mid].x<x)
				l=(ans=mid)+1;
			else
				r=mid-1;
		}
	}
	return ans;
}

void work()
{
	for (int i=1;i<=n;i++)
	{
		a[i].dead=false;
	}
	int op=1;
	int temp=nxt(y,op);
	if (temp==n+1||a[temp].x-y>r)
	{
		ans=b;
		return;
	}
	r-=a[temp].x-y;
	if (b>=a[temp].a)
	{
		b+=a[temp].a;
		a[temp].dead=true;
	}
	else 
	{
		op=-op;
	}
	if (root1) cout<<"#"<<temp<<" "<<b<<" "<<r<<" "<<op<<endl;
	bool templ=false,tempr=false;
	while (r>0)
	{
		//cout<<"%"<<temp<<endl;
		if (root1) cout<<"#"<<temp<<" "<<b<<" "<<r<<" "<<op<<endl;
		for (int i=temp+op;i>=1&&i<=n;i+=op)
		{
			if (root1) cout<<"&"<<i<<endl;
			if (abs(a[i].x-a[temp].x)>r)
			{
				ans=b;
				return;
			}
			r-=abs(a[i].x-a[temp].x);
			temp=i;
			if (a[i].dead)
			{
				continue;
			}
			if (b>=a[i].a)
			{
				templ=tempr=false;
				b+=a[i].a;
				a[i].dead=true;
			}
			else 
			{
				if (op==1) tempr=true;
				if (op==-1) templ=true;
				op=-op;
				break;
			}
		}
		if (temp==1&&op==-1)
		{
			ans=b;
			return;
		}
		if (temp==n&&op==1)
		{
			ans=b;
			return;
		}
		if (templ&&tempr)
		{
			ans=b;
			return;
		}
	}
	ans=b;
	return;
}



void output()
{
	cout<<ans;
}



int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	input();
	//work();
	//output();
	return 0;
}

