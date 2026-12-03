#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[555555],x[555555],b[555555];
struct node{
	int fac,pow;
};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		ll n,q;
		scanf("%lld %lld",&n,&q);
		for(ll i=1;i<=n;i++)
		{
			ll y;
			scanf("%lld",&y);
			a[i]=y;
		}//
		for(ll i=1;i<=n;i++)
		{
			ll y;
			scanf("%lld",&y);
			x[i]=y;
		}
		while(q--)
		{
			ll ar[555555];
			for(ll i=1;i<=n;i++)
			{
				ar[i]=a[i];
			}
			ll b,y,r;
			cin>>b>>y>>r;//////////////
			int le,ri;
			le=1,ri=n+1;
			while(le<ri)
			{
			//cout<<9999999999;
				int mid=(le+ri)/2;
				if(x[mid]<y)
				{
					le=mid+1;
					continue;
				}
				else
				{
					ri=mid;
					continue;
				}
			}
			le=ri;
			if(le>n)
			{
				cout<<b<<' ';
				continue;
			}
			ll mon=n,flag=1,face=1;
			node bb;
			bb.fac=1;
			bb.pow=0;
			while(mon)
			{
		//		cout<<r<<endl;
				if(face==1)
				{
					if(bb.fac==face&&bb.pow==b)
					{
						cout<<b<<' ';
						flag=0;
						break;
					}
					while(x[le]-y<=r)
					{
						if(b<ar[le])
						{
							face=-1;
							r-=x[le]-y;
							y=x[le];
							le--;
							bb.pow=b;
				//			cout<<bb.pow<<' '<<4321254525<<endl;
							break;
						}
						else
						{
							mon--;
							b+=ar[le];
							ar[le]=0;
							if(le>=n)
							{
								cout<<b<<' ';
								flag=0;
								break;
							}
							r-=x[le]-y;
							y=x[le];
							le++;
						}
					}
				}
				else
				{
					while(y-x[le]<=r)
					{
						if(b<ar[le])
						{
							face=1;
							r-=y-x[le];
							y=x[le];
							le++;
							break;
						}
						else
						{
							mon--;
							b+=ar[le];
							ar[le]=0;
							if(le<=1)
							{
								cout<<b<<' ';
								flag=0;
								break;
							}
							r-=y-x[le];
							y=x[le];
							le--;
						}
					}
				}
				if(flag==0)break;
				//cout<<mon<<endl;
				if(flag && ((face==1&&x[le]-y>r)||(face==-1&&y-x[le]>r)))
				{
					cout<<b<<' ';
					flag=0;
					break;
				}
			}
			if(flag)
			{
				cout<<b<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}

