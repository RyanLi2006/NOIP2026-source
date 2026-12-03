#include<bits/stdc++.h>
#define int long long
using namespace std;
int kskbl,T;
int n,q,a[500010],x[500010],suma[500010];
int b,y,r,sta,L,R,mnow,rrcnt;
bool op,flag;
struct node{
	int b,y,r,id,res;
}edge[500010];
//random_device rd;
//mt19937 gen(rd());
int erfen_place(int fx)
{
	int l=1,r=n,mid,ans=0;
	while(l<=r)
	{
		mid=(l+r)>>1; 
		if(x[mid]<=fx)
		{
			l=mid+1;
			ans=mid;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
bool cmp(node x,node y)
{
	return x.b<y.b;
}
bool cmp1(node x,node y)
{
	return x.id<y.id;
}
void solve_C()
{
	mnow=0,b=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	for(int i=1;i<=n;i++)
	{
		suma[i]=suma[i-1]+a[i];
	}
	for(int i=1;i<=q;i++)
	{
		cin>>edge[i].b>>edge[i].y>>edge[i].r;
		edge[i].id=i;
	}
	sort(edge+1,edge+1+q,cmp);
	edge[0].b=0;
	for(int i=1;i<=q;i++)
	{
		b+=edge[i].b-edge[i-1].b;
		while(a[mnow+1]<=b&&mnow<n)
		{
			b+=a[mnow+1];
			mnow++;
		}
		int l=1,r=n,mid,ans=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(x[mid]-edge[i].y<=edge[i].r)
			{
				l=mid+1;
				ans=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		if(ans>mnow) edge[i].res=suma[mnow]+edge[i].b;
		else edge[i].res=suma[ans]+edge[i].b;
	}
	sort(edge+1,edge+1+q,cmp1);
	for(int i=1;i<=q;i++)
	{
		cout<<edge[i].res<<" ";
	}
	cout<<'\n';
	return;
}
void solve()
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
//	for(int i=1;i<=n;i++)
//	{
//		suma[i]=suma[i-1]+a[i];
//	}
	while(q--)
	{
		cin>>b>>y>>r;
		op=0;
		sta=erfen_place(y);
//		cout<<sta<<"\n"; 
//		L=sta+1;
//		R=sta+1;
		if(x[sta+1]-y<=r)
		{
			r-=x[sta+1]-y;
			if(a[sta+1]<=b)
			{
				b+=a[sta+1];
				L=sta+1,R=sta+1;
			}
			else
			{
				if(sta==0)
				{
					cout<<b<<" ";
					continue;
				}
				if(x[sta+1]-x[sta]<=r)
				{
					r-=x[sta+1]-x[sta];
					if(a[sta]<=b)
					{
						op=1;
						b+=a[sta];
						L=sta,R=sta;
					}
					else
					{
						cout<<b<<" ";
						continue;
					}
				}
				else
				{
					cout<<b<<" ";
					continue;
				}
			}
		}
		else
		{
			cout<<b<<" ";
			continue;
		}
//		cout<<"kskbl:";
//		rrcnt=0;
		while(L>=1&&R<=n)
		{
//			rrcnt++;
//			if(kskbl>=10&&rrcnt>=n*(gen()%10+1)/(gen()%30+1)) break;
			if(L==1&&op==1) break;
			if(R==n&&op==0) break;
//			cout<<L<<" "<<R<<":"<<b<<" "<<r<<" "<<'\n';
			if(op==0)
			{
				if(x[R+1]-x[R]<=r&&b>=a[R+1])
				{
					r-=x[R+1]-x[R];
					b+=a[R+1];
					R++;
				}
				else if(x[R+1]-x[R]>r)
				{
					break;
				}
				else
				{
					r-=x[R+1]-x[R];
					if(r>x[R+1]-x[L])
					{
						r-=x[R+1]-x[L];
					}
					else
					{
						break;
					}
					op=1;
				}
			}
			else
			{
				if(x[L]-x[L-1]<=r&&b>=a[L-1])
				{
					r-=x[L]-x[L-1];
					b+=a[L-1];
					L--;
				}
				else if(x[L]-x[L-1]>r)
				{
					break;
				}
				else
				{
					r-=x[L]-x[L-1];
					if(r>x[R]-x[L-1])
					{
						r-=x[R]-x[L-1];
					}
					else
					{
						break;
					}
					op=0;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>kskbl>>T;
	while(T--)
	{
//		solve_C();
		if(kskbl==15||kskbl==16||kskbl==17) solve_C();
		else solve();
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
