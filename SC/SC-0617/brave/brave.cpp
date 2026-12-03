#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e6+5;
int c,T,n,q,a[N],x[N],ans[N],b,y,R;
struct sl{
	int b,y,r,i;
}s[N];
struct maggot{
	int l, r,ls,rs,mx, sum;
}t[N];
void push_up(int nw)
{
	t[nw].mx=max(t[t[nw].ls].mx,t[t[nw].rs].mx);
	t[nw].sum=t[t[nw].ls].sum+t[t[nw].rs].sum;
}
void build(int nw,int l,int r)
{
	t[nw].ls=nw*2,t[nw].rs=nw*2+1;
	t[nw].l=l,t[nw].r=r;
	if(l==r)
	{
		t[nw].sum=t[nw].mx=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(t[nw].ls,l,mid);
	build(t[nw].rs,mid+1,r);
	push_up(nw);
}
int qry1(int nw,int l,int r)
{
	if(t[nw].r<l||t[nw].l>r)return 0;
	if(t[nw].l>=l&&t[nw].r<=r)
	{
		return t[nw].sum;
	}
	int tmp=0;
	tmp+=qry1(t[nw].ls,l,r);
	tmp+=qry1(t[nw].rs,l,r);
	return tmp;
}

main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=x[1],x[n+1]=x[n];
		for(int i=1;i<=q;i++)
		{
			int sta=1,l,r,tmm,ans,flg1=0,flg2=0;
			
			cin>>b>>y>>R;
			ans=b;
			r=lower_bound(x+1,x+n+1,y)-x;
			l=r-1;
			if(b>=a[r])
			{
				tmm=x[r]-y;
				if(tmm>R)
				{
					cout<<b<<" ";
					continue;
				}
				ans+=a[r];
				r++;
			}
			else if(b>=a[l]&&l!=0)
			{
				tmm=x[r]-x[l]+x[r]-y;
				if(tmm>R)
				{
					cout<<b<<" ";
					continue;
				}
				sta=2;
				ans+=a[l];
				l--;
			}
			else
			{ 
				cout<<b<<" ";
				continue;
				
			}
		//	cout<<l<<":"<<r<<"\n";
			while(1)
			{
				//cout<<ans<<" "<<l<<" "<<r<<" "<<sta<<" "<<tmm<<"\n";
				if(flg1&&flg2)break;
				if(sta==1)
				{
					if(r>n)break;
					if(a[r]>ans)
					{
						sta=2;
						flg1=1;
						tmm+=x[r]-x[l];
						if(tmm>R)break;
					}
					else 
					{
						tmm+=x[r+1]-x[r];
						if(tmm>R)break;
					//	cout<<"->"<<r+1<<"\n";
						
						ans+=a[r];
						r++;flg1=flg2=0;
					}
				}
				if(sta==2)
				{
					if(l<1)break;
					if(a[l]>ans)
					{
						sta=1;
						flg2=1;
						tmm+=x[r]-x[l];
						if(tmm>R)break;
					}
					else 
					{
						tmm+=x[l]-x[l-1];
						
						if(tmm>R)break;
				//		cout<<l-1<<"<-\n";
						ans+=a[l];
						l--;
						
						flg1=flg2=0;
					}
				}
			}
			if(i!=q)cout<<ans<<" ";
			else cout<<ans<<"\n";
		}
	}
}