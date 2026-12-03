#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q,vis[600005],b[600005],y[600005],r[600005],s[600005],p[600005];
struct g
{
	ll a,x;
}in[600005];
struct node
{
	ll pre,nxt,v;
}l[600005];
bool cmp(g x,g y)
{
	return x.x<y.x;
}
ll ef(ll a)
{
	ll l=1,r=n,ans=n;
	while(l<=r)
	{
		ll mid=(l+r)/2;
		if(in[mid].x<=a)ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
ll query(ll l,ll r,ll a)
{
	ll ans=0;
	while(l<=r)
	{
		ll mid=(l+r)/2;
		if(p[mid]<=a)ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
void sol()
{
//	cnt++;
	cin>>n>>q;
	//if(cnt==29)cout<<n<<" "<<q<<"\n";
	for(int i=1;i<=n;i++)
	{
		cin>>in[i].a;
		s[i]=s[i-1]+in[i].a;
		//if(cnt==29)cout<<a[i]<<" ";
	}
//	if(cnt==29)cout<<"\n";
	for(int i=1;i<=n;i++)
	{
		cin>>in[i].x;
		//if(cnt==29)cout<<x[i]<<" ";
	}
	if(n<=2000&&q<=2000)
	{
		while(q--)
		{
			ll b,y,r,id=n+1,nxt=1;
			cin>>b>>y>>r;
			//if(cnt==29)cout<<b<<" "<<y<<" "<<r<<"\n";
			for(int i=1;i<=n;i++)if(in[i].x>=y)
			{
				id=i;
				break;
			}
			l[0]={0,1,0};
			l[n+1]={n,0,n+1};
			for(int i=1;i<=n;i++)l[i]={i-1,i+1,i},vis[i]=0;
			while(1)
			{
				if(l[0].nxt==n+1||id==0||id==n+1)break;
				if(abs(in[l[id].v].x-y)>r)break;
				r-=abs(in[l[id].v].x-y);
				y=in[l[id].v].x;
				if(in[l[id].v].a>b)
				{
					if(vis[l[id].v])break;
					nxt=-nxt;
					if(nxt==1)id=l[id].nxt;
					else id=l[id].pre;
					vis[l[id].v]=1;
					continue;
				}
				b+=in[l[id].v].a;
				l[l[id].pre].nxt=l[id].nxt;
				l[l[id].nxt].pre=l[id].pre;
				if(nxt==1)id=l[id].nxt;
				else id=l[id].pre;
			}
			cout<<b<<" ";
		}
	}
	else
	{
		bool f1=1;
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i],f1&=(y[i]<=in[1].x);
		if(f1)
		{
			ll lst=0,sum=0;
			for(int i=1;i<=n;i++)
			{
				lst=max(lst,in[i].a-sum);
				sum+=in[i].a;
				p[i]=lst;
			}
			for(int i=1;i<=q;i++)
			{
				if(y[i]+r[i]<in[1].x)
				{
					cout<<b[i]<<" ";
					continue;
				}
				ll right=ef(y[i]+r[i]);
				ll id=query(1,right,b[i]);
				cout<<b[i]+s[id]<<" ";
			}
		}
	}
	cout<<"\n";
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
