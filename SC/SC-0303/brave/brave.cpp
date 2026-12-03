#include<bits/stdc++.h>
using namespace std;
const int MAXN=6e5+5;
const int MAXM=1e9+5;
int x[MAXN],a[MAXN];
map<int,int> pos;
set<int> s;
void solve()
{
	s.clear();
	pos.clear();
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		pos[x[i]]=i;
		s.insert(x[i]);
	}
		
	int l=x[1],r=x[n],fail;
	long long bi,yi,ri,tim;
	while(q--)
	{
		bool way=1,flag=0,turn=0;
		fail=0;
		tim=0;
		cin>>bi>>yi>>ri;
		if(yi>r)
		{
			cout<<bi<<" ";
		}
		else
		{
			while(tim<=ri)
			{
				if(way==1)
				{
					while(s.find(yi)==s.end()||turn==1)
					{
						turn=0;
						tim++;
						yi++;
						if(yi>r||tim>ri)
						{
							cout<<bi<<" ";
							flag=1;
							break;
						}
					}
					if(flag==1)
						break;
					
					if(bi>=a[pos[yi]])
					{
						bi+=a[pos[yi]];
						fail=0;
						s.erase(yi);
					}
					else
					{
						if(fail==0)
							way=0,fail=1,turn=1;
						else
						{
							cout<<bi<<" ";
							break;
						}
					}
				}
				else
				{
					while(s.find(yi)==s.end()||turn==1)
					{
						turn=0;
						tim++;
						yi--;
						if(yi<l||tim>ri)
						{
							cout<<bi<<" ";
							flag=1;
							break;
						}
					}
					if(flag==1)
						break;
					if(bi>=a[pos[yi]])
					{
						bi+=a[pos[yi]];
						fail=0;
						s.erase(yi);
					}
					else
					{
						if(fail==0)
							way=1,fail=1,turn=1;
						else
						{
							cout<<bi<<" ";
							break;
						}
					}	
				}
			}	
		}
	}
	cout<<"\n";
}
void solve1()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	long long bi,yi,ri;
	while(q--)
	{
		cin>>bi>>yi>>ri;
		for(int i=1;i<=n&&x[i]-yi<=ri;i++)
		{
			if(bi>=a[i])
				bi+=a[i];
			else
				break;
		}
		cout<<bi<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		if(c>=15&&c<=17)
			solve1();
		else
			solve();
	}
}