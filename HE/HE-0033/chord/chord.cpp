#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
bool zs(int x)
{
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)
		{
			return false;
		}
	}
	return true;
}
int abc(int x,int y)
{
	if(x==0)
	{
		return y;
	}
	return abc(y%x,x);
}
int lca(int x,int y)
{
	
	int ans=x*y/abc(x,y);
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(b>a)
		{
			swap(a,b);
		}
		int l=lca(b,a);
		int ab=a-b;
		if(ab==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(b%ab==0||ab%b==0)
		{
			cout<<l<<"\n";
			continue;
		}
		if(b>ab)
		{
			int bb=(b/ab+1)*ab-b;
			cout<<min(l,lca(b+bb,a+bb))<<"\n";
			continue;
		}
		if(b<ab)
		{
			if(zs(ab))
			{
				int bb=ab-b;
				cout<<min(l,lca(b+bb,a+bb))<<"\n";
			}
			else
			{
				if(b<=sqrt(ab))
				{
					int abb=sqrt(ab);
					for(int i=2;i<min(abb,b);i++)
					{
						while(ab%i==0)
						{
							ab/=i;
						}
					}
					if(zs(ab))
			    	{
					    int bb=ab-b;
					    cout<<min(l,lca(b+bb,a+bb))<<"\n";
			   		}
			    	else
			   		{
			    		for(int i=b;i<=ab;i++)
						{
							if(ab%i==0)
							{
								cout<<min(l,lca(i,a+(i-b)))<<"\n";
								break;
							}
						}
					}
				}
				else
				{
					for(int i=b;i<=ab;i++)
					{
						if(ab%i==0)
						{
							cout<<min(l,lca(i,a+(i-b)))<<"\n";
							break;
						}
					}
				}
			}
			continue;
		}
	}
	return 0;
}


