#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[501010],x[501010],fr[501010],la[501010],b,p,r,now,lnow,rnow,qh[501010],fx;
long long fin(long long id)
{
	long long l=1,r=n+1,mid;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid]>=id&&x[mid-1]<id)
		return mid;
		if(x[mid]<id)
		l=mid+1;
		else
		r=mid-1;
	}
}
void pan()
{
	long long nn,noo=now;
	if(fx==1)
	{
		nn=x[p]+r;
		now=b+qh[fin(nn)-1]-qh[lnow];
		if(x[fin(nn)]==nn)
		now+=a[fin(nn)];
	}
	else
	{
		nn=x[p]-r;
		now=b+qh[rnow-1]-qh[fin(nn)-1];
	}
	now=max(now,noo);
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			fr[i]=0;
			la[i]=0;
			cin>>a[i];
			qh[i]=a[i]+qh[i-1];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[0]=-2e15,a[0]=0,x[n+1]=2e15,a[n+1]=2e15;
		fr[n+1]=0;la[n+1]=0;
		priority_queue<pair<long long,long long> >qp;
		for(int i=1;i<=n+1;i++)
		{
			while(!qp.empty()&&-2*qp.top().first<a[i])
			{
				la[qp.top().second]=i;
				qp.pop();
			}
			qp.push(make_pair(-a[i],i));
		}
		while(!qp.empty())
		qp.pop();
		for(int i=n;i>=0;i--)
		{
			while(!qp.empty()&&-2*qp.top().first<a[i])
			{
				fr[qp.top().second]=i;
				qp.pop();
			}
			qp.push(make_pair(-a[i],i));
		}
		while(!qp.empty())
		qp.pop();
		while(q--)
		{
			//cout<<1;
			cin>>b>>p>>r;
			now=b;
			r-=x[fin(p)]-p;p=fin(p);rnow=p,lnow=p-1,fx=1;
		/*	if(b<a[rnow])
			{
				p=p-1;
				r-=(x[rnow]-x[lnow]);
				fx=-1;
			}*/
			if(r<0)
			{
			    if(q==0)
                    cout<<b;
                else
				cout<<b<<" ";
				continue;
			}
			while(now>=a[rnow]||now>=a[lnow])
			{
				if(now>=a[p])
				{
					if(fx==1)
					{
						now=b+qh[rnow]-qh[lnow];
						if(r>=x[la[rnow]]-x[rnow])
						{
							r-=(x[la[rnow]]-x[rnow]);
							rnow=la[rnow];
							now=b+qh[rnow-1]-qh[lnow];
							p=rnow;
						}
						else
						{
							pan();
							break;
						}
					}
					else
					{
						now=b+qh[rnow-1]-qh[lnow-1];
						if(r>=x[lnow]-x[fr[lnow]])
						{
							r-=(x[lnow]-x[fr[lnow]]);
							lnow=fr[lnow];
							now=b+qh[rnow-1]-qh[lnow];
							p=lnow;
						}
						else
						{
							pan();
							break;
						}
					}
				}
				else
				{
					if(fx==1)
					{
						fx=-1;
						if(r>=x[rnow]-x[lnow])
						{
							p=lnow;
							r-=(x[rnow]-x[lnow]);
						}
						else
						{
						pan();
						break;
						}
					}
					else
					{
						fx=1;
						if(r>=x[rnow]-x[lnow])
						{
							p=rnow;
							r-=(x[rnow]-x[lnow]);
						}
						else
						{
						pan();
						break;
						}
					}
				}
			}
			if(q==0)
            cout<<now;
                else
			cout<<now<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489
259979758 -622210917 369
863780141 -622210892 266
907677565 -622210936 22
*/
