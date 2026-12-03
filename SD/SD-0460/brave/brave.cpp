#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,b,y,r;
struct st{
	ll a,x;
}m[500010];
bool cmp(st s,st t)
{
	return s.x<t.x;
}
ll find(ll l,ll r)
{
	ll mid=(l+r)>>1;
	if(y>m[n].x)return n+1;
	if(y<m[1].x)return 1;
	if(r-l==1)return r;
	if(y<m[mid].x)return find(l,mid);
	else return find(mid,r);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>m[i].a;
		for(int i=1;i<=n;i++)cin>>m[i].x;
		sort(m+1,m+n+1,cmp);
		while(q--){
			cin>>b>>y>>r;
			ll right=find(1,n),left=right;
			bool t=0;
			while(r>=0&&right<1+n&&left>0)
			{
				if(!t)
				{
					if(right==n+1)break;
					r-=(m[right].x-y);
					if(r<0)break;
					y=m[right].x;
					if(m[right].a>b) t=1,left--;
					else b+=m[right].a,right++;
				}
				if(t)
				{
					if(left==0)break; 
					r-=(y-m[left].x);
					if(r<0)break;
					y=m[left].x;
					if(m[left].a>b)break;
					else b+=m[left].a,left--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

