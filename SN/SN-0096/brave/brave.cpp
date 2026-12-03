#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;
int c,t,n,q,y;
long long r,b;
int a[500005],x[500005];
//solve1
vector <int> a1;
vector <int> x1;
void solve1()
{
	a1.clear();
	x1.clear();
	for(int i=1;i<=n;i++)
	{
		a1.push_back(a[i]);
		x1.push_back(x[i]);
	}
	int pp=1;
	for(int i=1;i<=r;i++)
	{
		int xp=lower_bound(x1.begin(),x1.end(),(y+pp))-x1.begin();
		if((xp>=x1.size()&&pp==1)||(xp==0&&x1[0]!=y+pp&&pp==-1))
		{
			cout<<b<<" ";
			return;
		}
		if(x1[xp]!=y+pp) y+=pp;
		else if(a1[xp]<=b)
		{
			b+=a1[xp];
			y+=pp;
			a1.erase(a1.begin()+xp);
			x1.erase(x1.begin()+xp);
		}
		else
		{
			if(pp==-1)
			{
				cout<<b<<" ";
				return;
			}
			pp=-pp;
			y+=pp;
		}
	}
	cout<<b<<" ";
}
//sovle2
vector <int> a2;
vector <int> x2;
bool f2[500005];
void solve2()
{
	a2.clear();
	x2.clear();
	for(int i=1;i<=n;i++)
	{
		a2.push_back(a[i]);
		x2.push_back(x[i]);
		f2[i]=0;
	}
	int pp=1;
	for(int i=1;i<=r;i++)
	{
		int xp=lower_bound(x2.begin(),x2.end(),(y+pp))-x2.begin();
		if((xp>=x2.size()&&pp==1)||(xp==0&&x2[0]!=y+pp&&pp==-1))
		{
			cout<<b<<" ";
			return;
		}
		if(x2[xp]!=y+pp) y+=pp;
		else if(f2[xp]) y+=pp;
		else if(a2[xp]<=b)
		{
			//cout<<"OK"<<endl;
			b+=a2[xp];
			
			y+=pp;
			
			f2[xp]=1;
		}
		else
		{
			if(pp==-1)
			{
				cout<<b<<" ";
				return;
			}
			pp=-pp;
			y+=pp;
		}
	}
	cout<<b<<" ";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		//cout<<t<<endl;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			
			cin>>b>>y>>r;
			//cout<<q<<endl;
			if(c<=1) solve1();
			else if(c<=2) solve2();
			
			else if(c<=6) solve2();
			else
			{
				if(b>=a[1])
				{
					int x1=lower_bound(x+1,x+1+n,y+r)-x;
					if(x1>n) x1=n;
					cout<<b+a[1]*x1<<" ";
				}
				else cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
