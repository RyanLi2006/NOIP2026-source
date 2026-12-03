#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define pii pair<ll,ll>
const ll N=500005;
ll c,t,n,q,x[N],a[N],s[N],ss[N],b,y,r;
void fun1()
{
	while(t--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			ll rr=lower_bound(x+1,x+1+n,y)-x;
			ll l=rr-1,op=1,lst=y,flag=0;
			while(1)
			{
//				cout<<l<<" "<<rr<<" "<<op<<" "<<lst<<" "<<r<<" "<<flag<<" b: "<<b<<"\n";
				ll now=(op)?rr:l;
				if((now>n)||(now<1)) break;
				if(r<abs(lst-x[now])) break;
				r-=abs(lst-x[now]);
				lst=x[now];
				if(b>=a[now])
				{
					b+=a[now];
					flag=0;
					if(op) rr++;
					else l--;
				}
				else if(flag)
				{
					break;
				}
				else
				{
					flag=1;
					op=!op;
				}
			}
			cout<<b;
			if(q)cout<<" ";
		}
		cout<<"\n";
	}
}
void fun2()
{
	while(t--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			ll rr=lower_bound(x+1,x+1+n,y)-x;
			ll l=rr-1,op=1,lst=y,flag=0;
			while(1)
			{
				ll now=(op)?rr:l;
				if((now>n)||(now<1)) break;
				if(r<abs(lst-x[now])) break;
				r-=abs(lst-x[now]);
				if(b>=30)
				{
					if(op)
					{
						ll tmp=upper_bound(x+1,x+1+n,r+x[now])-x-1;
						b+=(s[tmp]-s[now-1]);
					}
					else
					{
						ll tmp=lower_bound(x+1,x+1+n,x[now]-r)-x;
						b+=(s[now]-s[tmp-1]);
					}
					break;
				}
				lst=x[now];
				if(b>=a[now])
				{
					b+=a[now];
					flag=0;
					if(op) rr++;
					else l--;
				}
				else if(flag)
				{
					break;
				}
				else
				{
					flag=1;
					op=!op;
				}
			}
			cout<<b;
			if(q)cout<<" ";
		}
		cout<<"\n";
	}
}
void fun3()
{
	while(t--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) s[i]=a[i]+s[i-1];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=n;i++) ss[i]=max(ss[i-1],a[i]-s[i-1]);
		while(q--)
		{
			cin>>b>>y>>r;
			ll tmp1=upper_bound(x+1,x+1+n,y+r)-x-1;
			ll tmp2=upper_bound(ss+1,ss+1+n,b)-ss-1;
			cout<<b+s[min(tmp1,tmp2)];
			if(q)cout<<" ";
		}
		cout<<"\n";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=9)
	{
		fun1();
		return 0;
	}
	if((c>=10)&&(c<=12))
	{
		fun2();
		return 0;
	}
	if((c>=15)&&(c<=17))
	{
		fun3();
		return 0;
	}
	fun1();
	return 0;
}
