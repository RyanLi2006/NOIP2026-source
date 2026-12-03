#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q,b,y,tim,a[500010],x[500010],r,l,flag=1,pos;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=99999999999;
		while(q--)
		{
			flag=1;
			cin>>b>>y>>tim;
			r=upper_bound(x+1,x+1+n,y)-x,l=r-1,pos=l;
			while(1)
			{
				if((flag==1&&pos>=n) || (flag==0&&pos==1))
				{
					cout<<b<<" ";
					break;
				}
				//cout<<x[r]<<" "<<y<<" "<<tim<<"  ";
				if((flag==1&&x[r]-y<=tim) || (flag==0&&y-x[l]<=tim))
				{
					if(flag)
					{
						tim-=x[r]-y;
						if(b>=a[r])
						{
							b+=a[r];
							pos=r;
							y=x[pos];
							r++;
						}
						else
						{
							pos=r;
							y=x[pos];
							flag=0;
						}
					}
					else
					{
						tim-=y-x[l];
						if(b>=a[l])
						{
							b+=a[l];
							pos=l;
							y=x[pos];
							l--;
						}
						else
						{
							pos=l;
							y=x[pos];
							flag=1;
						}
					}
					if(a[l]>b&&a[r]>b)
					{
						cout<<b<<" ";
						break;
					}
				}
				else
				{
					cout<<b<<" ";
					break;
				} 
			}	
		}
		cout<<endl;
	}
	return 0;
}
