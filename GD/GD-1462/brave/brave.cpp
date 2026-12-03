#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+7;
long long c,T,n,q,a[N],x[N],t,xx,r,vis[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			vis[i]=0;
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>t>>xx>>r;
			long long bin_l=0,bin_r=n+1;
			while(bin_r-bin_l>1)
			{
				long long mid=(bin_l+bin_r)>>1;
				if(x[mid]<xx)
				{
					bin_l=mid;
				}
				else
				{
					bin_r=mid;
				}
			}
			if(bin_l==0)
			{
				x[0]=xx;
				xx=0;
			}
			else
			{
				r+=xx-x[bin_l];
				xx=bin_l;
			}
//			cout<<"XX"<<xx<<endl;
			long long pos=1ll,lst=0ll;
			while(r>0)
			{
//				cout<<"XX"<<xx<<endl;
				r-=abs(x[xx]-x[xx+pos]);
				if(r<0)
				{
					break;
				}
				xx=xx+pos;
				if(xx==0||xx==n+1)
				break;
				if(vis[xx]!=q+1)
				{
					if(t>=a[xx])
					{
						vis[xx]=q+1;
						t+=a[xx];
					}
					else
					{
						if(t==lst)
						{
							break;
						}
						pos=-pos;
						lst=t;
					}
				}
				
			}
			cout<<t<<" ";
		}
		cout<<endl;
	}
}
