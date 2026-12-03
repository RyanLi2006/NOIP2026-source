#include<iostream>
#include<cstdio>
using namespace std;
#define ll long long
struct hhh{
	ll ld,rd;
	ll l,r;
}a[500010],tt[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int C,T;
	cin>>C>>T;
	int n,q;
	ll b,t,x;
	int f=0;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].ld;	
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].l;
			a[i-1].r=a[i].l;
			a[i].rd=a[i+1].ld;
		}
		a[0].rd=a[1].ld;
		a[0].r=a[0].l=a[1].l;
		a[n].ld=a[n-1].rd;
		a[n].r=a[n].l=a[n-1].l;
		for(int i=0;i<=n;i++)
		{
			tt[i].ld=a[i].ld,tt[i].rd=a[i].rd,tt[i].l=a[i].l,tt[i].r=a[i].r;
		}
		
		while(q--)
		{
			for(int i=0;i<=n;i++)
			{
				a[i].ld=tt[i].ld,a[i].rd=tt[i].rd,a[i].l=tt[i].l,a[i].r=tt[i].r;
			}
			cin>>b>>x>>t;
			f=0;
			//确定出生区间 
			for(int i=1;i<n;i++)
			{
				if(x<=a[1].l)
				{
					if(b>=a[1].ld)
					{
						t-=a[1].r-x;
						if(t>=0)
						{
							b+=a[1].ld;
							a[1].ld=0;
							x=1;
						}
						else
						{
							cout<<b<<" ";
							x=-1;
						}
						break;
					}
					else
					{
						cout<<b<<' ';
						x=-1; 
						break;
					}
				}
				if(x>=a[n-1].r)//右边永远打不到 
				{
					cout<<b<<' ';
					x=-1;
					break;
				}
				if(x>=a[i].l&&x<=a[i].r)
				{
					t-=a[i].r-x;//走到右边 
					x=i;
					break;
				}
			}
			if(x==-1)
			{
				x=0;
				continue;
			}
			while(t>=0&&x>=0&&x<=n)
			{
				
				if(b<a[x].rd&&b<a[x].ld)
				{
					cout<<b<<' ';
					f=-1;
					break;
				}
				if(f==0)
				{
					if(b>=a[x].rd)
					{
						b+=a[x].rd;
						a[x].rd=a[x+1].ld=0;
						x++;//走到下一个区间右边 
						t-=a[x].r-a[x].l;
						
					}
					else
					{
						f=1;
						t-=a[x].r-a[x].l;//走到下一个左边 
						x--;
						
					} 
					continue;
					
				}
				if(f==1) 
				{
					if(b>=a[x].rd)
					{
						b+=a[x].rd;
						a[x].rd=a[x+1].ld=0;
						x--;//走到下一个区间右边 
						if(x<0)
						{
							continue;
						}
						t-=a[x].r-a[x].l;
					}
					else
					{
						f=0;
						x++;
						t-=a[x].r-a[x].l;//走到下一个左边 
					} 
				}
			}
			if(f!=-1)
			{
				cout<<b<<' ';
				f=0;
			}
				
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)
		{
			a[i].l=a[i].r=a[i].ld=a[i].rd=0;
		}
	}
	return 0;
}

