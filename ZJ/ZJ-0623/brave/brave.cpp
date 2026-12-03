#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500005],n,q,x[500005],b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			c=lower_bound(x+1,x+n+1,y)-x;
			int w=0;
			long long left=c-1,right=c,l1=0,r1=1;
			while(r>0&&w==0&&right<=n&&y<=x[n])
			{
				if(r1==1&&right>n||l1==1&&left==0||b<a[right]&&b<a[left]) 
				{
					cout<<b<<' ';
					w=1;
					break;
				}
				if(r1==1)
				{
					r=r-x[right]+y;
					y=x[right];
					if(r<0) 
					{
						cout<<b<<' ';
						w=1;
						break;
					}
					if(b>=a[right]) b+=a[right];
					else r1=0,l1=1;
					right++;
				}
				else if(l1==1)
				{
					r=r+x[left]-y;
					y=x[left];
					if(r<0) 
					{
						cout<<b<<' ';
						w=1;
						break;
					}
					if(b>=a[left]) b+=a[left];
					else l1=0,r1=1;
					left--;
				}
			}
			if(w==0) cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}

