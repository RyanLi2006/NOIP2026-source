#include<bits/stdc++.h>
using namespace std;
const int N=200010;
int xc[N],a[N];
int main()
{
	freopen("brave1.in","r",stdin);
	//freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>xc[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		xc[0]=1e9-10,xc[n+1]=1e9+10;
		while(q--)
		{
			int att,tr,yc;
			cin>>att>>yc>>tr;
			int l=0,r=n+1;
			while(l+1<r)
			{
				int mid=(l+r)/2;
				if(xc[mid]>=yc)r=mid;
				else l=mid;
			}
			int pos=1;
			while(tr>=0)
			{
				if(pos==1)
				{
					if(r==n)break;
					tr-=abs(yc-xc[r]);
					if(tr<0)break;
					if(a[r]>att)
					{
						pos=-1;
						yc=xc[r];
					}
					else
					{
						att+=a[r];
						yc=xc[r];
						r++;
					}
				}
				else if(pos==1)
				{
					if(l==1)break;
					tr-=abs(yc-xc[l]);
					if(tr<0)break;
					if(a[l]>att)
					{
						pos=-1;
						yc=xc[l];
					}
					else
					{
						att+=a[l];
						yc=xc[l];
						l--;
					}
				}
			}
			cout<<att<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
