#include <iostream>
#include <vector>
using namespace std;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,q;
	vector<long long> a;
	vector<long long> x;
	int b,y,r;
	int left,right,mid;
	int left2,right2;
	for(int z=0;z<t;z++)
	{
		cin>>n>>q;
		a.resize(n);
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		x.resize(n);
		for(int i=0;i<n;i++)
		{
			cin>>x[i];
		}
		for(int w=0;w<q;w++)
		{
			cin>>b>>y>>r;
			left=0;right=n-1;
			while(true)
			{
				mid=(left+right)/2;
				if(x[mid]>y)
				{
					right=mid;
				}
				else
				{
					left=mid+1;
				}
				if(left==right)
				{
					break;
				}
			}
			if(x[left]<y)
			{
				cout<<b<<' ';
				continue;
			}
			right2=right;
			left2=left-1;
			while(r>0)
			{
				for(int i=right2;i<=n;i++)
				{
					if(i==n)
					{
						r=-1;
						break;
					}
					if(x[i]-y>r)
					{
						r=-1;
						break;
					}
					if(a[i]<=b)
					{
						b+=a[i];
					}
					else
					{
						right2=i;
						r-=(i-y);
						y=i;
						break;
					}
				}
				if(r<0)
				{
					break;
				}
				if(y==n)
				{
					break;
				}
				for(int i=left2;i>=-1;i--)
				{
					if(i==-1)
					{
						r=-1;
						break;
					}
					if(y-x[i]>r)
					{
						r=-1;
						break;
					}
					if(a[i]<=b)
					{
						b+=a[i];
						cout<<a[i]<<endl;
					}
					else
					{
						left2=i;
						r-=(y-i);
						y=i;
						break;
					}
				}
			}
			if(left2>right2)
			{
				break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
