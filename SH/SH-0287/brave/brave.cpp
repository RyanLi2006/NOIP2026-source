#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long n,q,b,y,rr,ans;
long long a[500005],x[500005],s[500005],sx[500005];
bool check(long long ll,long long R)
{
	if(b<a[ll]&&b<a[R])
		return true;
	return false;
}
long long cal(long long ll,long long R,bool d)
{
	long long bb=b,rt;
	if(d==1)
	{
		rt=n+1;
		for(int i=R;i<=n;i++)
		{
			if(bb<a[i])
			{
				rt=i;
				break;
			}
			else
				bb+=a[i];
		}
		return rt-1;
	}
	else
	{
		rt=0;
		for(int i=ll;i>=1;i--)
		{
			if(bb<a[i])
			{
				rt=i;
				break;
			}
			else
				bb+=a[i];
		}
		return rt+1;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],s[i]=s[i-1]+a[i];
		a[0]=a[n+1]=LLONG_MAX;
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=2;i<=n;i++)
			sx[i]=sx[i-1]+x[i]-x[i-1];
		/*for(int i=1;i<=n;i++)
			cout<<ab[i][0]<<" "<<ab[i][1]<<endl;*/
		while(q--)
		{
			cin>>b>>y>>rr;
			ans=b;
			long long pos=upper_bound(x+1,x+n+1,y)-x-1;
			//cout<<pos<<"--"<<endl;
			if(pos==n)
			{
				cout<<b<<" ";
				continue;
			}
			long long l=pos,r=pos+1,to=0;
			long long dd=x[pos+1]-y;
			bool dir=1; 
			while(rr>0)
			{
				if(check(l,r))
					break;
				to=cal(l,r,dir);
				if(dir)
				{
					if(to==r-1)
					{
						if(rr>dd+sx[r]-sx[l])
							rr-=(dd+sx[r]-sx[l]);
						else
							break;
					}
					else if(to==n&& rr>=dd+sx[n]-sx[r])
					{
						b+=s[n]-s[r-1];
						break;									
					}
					else if(to!=n&&rr>dd+sx[to+1]-sx[r])
					{
						rr-=(dd+sx[to+1]-sx[r]);
						b+=s[to]-s[r-1],r=to+1;
						if(rr<=sx[to+1]-sx[l])
							break;
						else
							rr-=(sx[to+1]-sx[l]);	
					}
					else
					{
						long long ed=upper_bound(sx+1,sx+n+1,rr+sx[r]-dd)-sx-1;
						b+=s[ed]-s[r-1];
						break;
					}	         
				}
				else
				{
					if(to==l+1)
					{
						if(rr>sx[r]-sx[l])
							rr-=(sx[r]-sx[l]);
						else
							break;
					}
					else if(to==1)
					{
						if(rr>=sx[l])
						{
							b+=s[l];
							break;
						}
						else
						{
							long long ed=lower_bound(sx+1,sx+n+1,sx[l]-rr)-sx-1;
							b+=s[l]-s[ed];
							break;
						}
					}
					else if(to!=1&&rr>sx[l]-sx[to-1])
					{
						rr-=(sx[l]-sx[to-1]);
						b+=s[l]-s[to-1],l=to-1;
						if(rr<=sx[r]-sx[to-1])
							break;
						else
							rr-=(x[r]-sx[to-1]);	
					}
					else
					{
						long long ed=lower_bound(sx+1,sx+n+1,sx[l]-rr)-sx-1;
						b+=s[l]-s[ed];
						break;
					}
				}
				dd=0;
				dir=!dir;
			}
			cout<<b<<" ";
		}
		cout<<endl;		
	}
	return 0;
}
