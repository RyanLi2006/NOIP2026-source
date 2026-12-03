#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=a;i<=b;i++)
#define fd(i,a,b) for(ll i=a;i>=b;i--)
const int N=5e5+5;
ll te,_,n,m,x,y,z,w;
struct xx{int a,b;}a[N];
ll fi(ll x)
{
	ll l=1,r=n,s=n+1,mi;
	while(l<=r)
	{
		mi=l+r>>1;
		if(x<=a[mi].b)r=mi-1,s=mi;
		else l=mi+1;
	}
	return s;
}
ll q(ll s,ll x,ll t)
{
	ll l=x-1,r=x,d=1,l1=0,l2=0,r1=0,r2=0,l3=0,r3=0;
	while(z>=0&&1<=x&&x<=n&&!(l3==l&&r3==r))
	{
//		cout<<l<<" "<<r<<endl;
		if(s>=a[x].a)
		{
			s+=a[x].a;
			if(d==1)r++;
			else l--;
		}
		else
		{
			d*=-1;
		}
		if(d==1){z-=a[r].b-a[x].b;x=r;}
		else{z-=a[x].b-a[l].b;x=l;}
		l3=l2;
		r3=r2;
		l2=l1;
		r2=r1;
		l1=l;
		r1=r;
	}
	return s;
}
void S()
{
	cin>>n>>m;
	fo(i,1,n)cin>>a[i].a;
	fo(i,1,n)cin>>a[i].b;
	while(m--)
	{
		cin>>x>>y>>z;
		w=fi(y);
		if(w>n){cout<<x;if(m)cout<<" ";continue;}
		z-=a[w].b-y;
		if(z<0){cout<<x;if(m)cout<<" ";continue;}
		if(z==0){cout<<x+(x>=a[w].a)*a[w].a;if(m)cout<<" ";continue;}
		cout<<q(x,w,z);if(m)cout<<" ";
	}
	cout<<endl;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>te>>_;
	while(_--)S();
}
