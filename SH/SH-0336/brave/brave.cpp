#include <bits/stdc++.h>
using namespace std;
long long b,r;
int a[500005],c,cnt,d,fail,flag,n,m[500005],q,t,x[500005],y;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			m[i]=a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c==10||c==11||c==12)
		{
			while(q--)
			{
				cin>>b>>y>>r;
				d=1;
				fail=0;
				for(int i=1;i<=n;i++)a[i]=m[i];
				if(y<x[1])cnt=0;
				else if(y>x[n])cnt=n;
				else for(int i=1;i<n;i++)if(y>x[i]&&y<x[i+1])cnt=i;
				while(r>=abs(x[cnt+d]-y)&&cnt+d>=1&&cnt+d<=n&&fail<4&&b<30)
				{
					r-=abs(x[cnt+d]-y);
					y=x[cnt+d];
					cnt+=d;
					if(b>=a[cnt])
					{
						if(a[cnt]>0)fail=0;
						b+=a[cnt];
						a[cnt]=0;
					}
					else
					{
						d=-d;
						fail++;
					}
				}
				flag=0;
				if(b>=30&&r>0)for(int i=1;i<=n;i++)
				{
					if(d==1)
					{
						if(x[i]>=y&&x[i]<=y+r)
						{
							b+=a[i];
							flag=1;
						}
						else
						{
							if(flag==1)break;
						}
					}
					else
					{
						if(x[i]<=y&&x[i]>=y-r)
						{
							b+=a[i];
							flag=1;
						}
						else
						{
							if(flag==1)break;
						}
					}
				}
				cout<<b<<" ";
			}
		}
		else if(c==15||c==16||c==17)
		{
			while(q--)
			{
				cin>>b>>y>>r;
				cnt=0;
				while(r>=x[cnt+1]-y&&cnt+1<=n)
				{
					r-=abs(x[cnt+1]-y);
					y=x[cnt+1];
					cnt++;
					if(b>=a[cnt])b+=a[cnt];
					else break;
				}
				cout<<b<<" ";
			}
		}
		else
		{
			while(q--)
			{
				cin>>b>>y>>r;
				d=1;
				fail=0;
				for(int i=1;i<=n;i++)a[i]=m[i];
				if(y<x[1])cnt=0;
				else if(y>x[n])cnt=n;
				else for(int i=1;i<n;i++)if(y>x[i]&&y<x[i+1])cnt=i;
				while(r>=abs(x[cnt+d]-y)&&cnt+d>=1&&cnt+d<=n&&fail<4)
				{
					r-=abs(x[cnt+d]-y);
					y=x[cnt+d];
					cnt+=d;
					if(b>=a[cnt])
					{
						if(a[cnt]>0)fail=0;
						b+=a[cnt];
						a[cnt]=0;
					}
					else
					{
						d=-d;
						fail++;
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
