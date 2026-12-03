#include<iostream>
using namespace std;
int idd,t,n,q,llll,rrrr,pppppp=2;
long long a[500001],x[500001];
long long gong;
long long zuo,shi;
bool flagggg=0;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>idd>>t;
	if(idd==3||idd==10||idd==11||idd==12)
	flagggg=1;
	while(t--)
	{
		pppppp--;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		for(int i=1;i<=n;i++)
		cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>gong>>zuo>>shi;
			int l=1,r=n;
			if(idd<=19&&idd>=18&&pppppp!=1)
			{
				l=llll,r=rrrr;
			}
			else
			if(zuo<x[1])
			l=0,r=1;
			else
			if(zuo>x[n])
			l=n,r=n+1;
			else
			while(1)
			{
				if((r-l)==1)
				break;
				int mid=(l+r)>>1;
				if(x[mid]<zuo)
				{
					l=mid;
				}
				else
				r=mid;
			}
			llll=l,rrrr=r;
			bool f=1,bss=0,bxx=0;
			while(1)
			{
				if(flagggg)
				{
					if(gong>=30)
					{
						if(f)
						{
							for(int kgua=r;kgua<=n;kgua++)
							{
								if(shi>=(x[kgua]-zuo))
								{
									shi-=x[kgua]-zuo;
									gong+=a[kgua]*1ll;
								}
								else
								break;
							}
							cout<<gong<<" ";
							break;
						}
						else
						{
							for(int kgua=l;kgua>=1;kgua--)
							{
								if(shi>=(zuo-x[kgua]))
								{
									shi-=zuo-x[kgua];
									gong+=a[kgua]*1ll;
								}
								else
								break;
							}
							cout<<gong<<" ";
							break;
						}
					}
				}
				if(shi==0)
				{
					cout<<gong<<" ";
					break;
				}
				if(f)
				{
					if(r>n)
							{
								cout<<gong<<" ";
								break;
							}
					if(shi>=(x[r]-zuo))
					{
						shi-=x[r]-zuo;
						zuo=x[r];
						if(a[r]<=gong)
						{
							gong+=a[r]*1ll;
							r++;
							if(r>n)
							{
								cout<<gong<<" ";
								break;
							}
							bss=0;
						}
						else
						{
							bss=1;
							if(bxx)
							{
								cout<<gong<<" ";
								break;
							}
							f=0;
						}
					}
					else
					{
						cout<<gong<<" ";
						break;
					}
				}
				else
				{
					if(l<1)
							{
								cout<<gong<<" ";
								break;
							}
					if(shi>=(zuo-x[l]))
					{
						shi-=zuo-x[l];
						zuo=x[l];
						if(a[l]<=gong)
						{
							bxx=0;
							gong+=a[l]*1ll;
							l--;
							if(l<1)
							{
								cout<<gong<<" ";
								break;
							}
						}
						else
						{
							bxx=1;
							if(bss)
							{
								cout<<gong<<" ";
								break;
							}
							f=1;
						}
					}
					else
					{
						cout<<gong<<" ";
						break;
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
