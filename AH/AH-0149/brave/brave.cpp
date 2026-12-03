#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int n,q;	
long long b,y,o,l1,r1;
long long r;
int check(int z)
{
	int l=1,r=n,mid,best=-1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(x[mid]<z)
		{
			l=mid+1;
		}
		else
		{
			best=mid;
			r=mid-1;
		}
	}
	return best;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int temp=1;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			if(y>x[n]) cout<<b<<' ';
			else
			{
				o=check(y);
				l1=o-1,r1=o;
				//cout<<l1<<" "<<r1<<" ";
				temp=1;
			//	int flag=0;
				while(r>0)
				{
					//cout<<r<<" ";
					flag++;
					if(temp==1)
					{							
						if(r1<=n)
						{
							r=r-x[r1]+y;
							if(r>=0)
							{
								y=x[r1];									
								if(a[r1]<=b)
								{
									b+=a[r1];

									r1++;			
								}
								else
								{
									temp=2;
								}			
							}
						}	
						else
						{
							break;
						}											
					}
					else
					{
						if(l1>=1)
						{
							r=r-y+x[l1];
							if(r>=0)
							{
								y=x[l1];
								if(a[l1]<=b)
								{
									b+=a[l1];
									l1--;
								}
								else
								{
									temp=1;
								}
							}						
						}
						else
						{
							break;
						}

					}
					if(l1>=1&&r1<=n)
					{
						if(b<a[r1]&&b<a[l1]) break;
					}				
				}
				cout<<b<<' ';

			}
		}
		cout<<'\n';
	}
	return 0;
}
