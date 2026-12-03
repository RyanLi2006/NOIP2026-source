#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct hh{
	ll a;ll x;ll p;
}g[500010];
ll x[500010];
bool cmp(hh k,hh j)
{
	return k.x<j.x;
}
int main()
{

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	 ll c,T;cin>>c>>T;
	 while(T--)
	 {
	 	ll n,q,mi=9999999999;cin>>n>>q;
	 	for(ll i=1;i<=n;i++)
	 	{
	 		cin>>g[i].a;
		 }
		 for(ll i=1;i<=n;i++)
		 {
		 	cin>>g[i].x;x[i]=g[i].x;
		 	mi=min(x[i],mi); 
		 }
		 for(ll i=1;i<=n;i++)
		 {
		 	x[i]-=mi;g[i].x-=mi; 
		  } 
		 sort(g+1,g+n+1,cmp);
		 sort(x+1,x+n+1);
		 while(q--)
		 {
		 	ll b,y,r;cin>>b>>y>>r;
		 	for(ll i=1;i<=n;i++)
		 	g[i].p=0;
		 	y-=mi;
		 	ll where=lower_bound(x+1,x+n+1,y)-x;
		 	where--;
			where++;
		 	if(y<0)
		 	where=1;
		 	ll pp=0,left=where-1,right=where;
		 	while(r>0)
		 	{
		 		if((where>n&&pp==0)||(where<1&&pp==1))
		 		break;
		 		if(g[left].a>b&&g[right].a>b)
		 		break;
		 		if(g[where].p==1)
		 		{
		 			where=pp==0?where+1:where-1;
		 			continue;
				 }
		 		if(pp==0)
		 		{
		 			r-=x[where]-y;y=x[where];
				 }
		 		else
		 		{
		 			r-=y-x[where];y=x[where];
				 }
		 		if(r<0)
		 		break;
		 		if(g[where].a<=b)
		 		{
		 			b+=g[where].a;
					g[where].p=1;
					if(pp)
					right=where+1;
					else
					left=where-1;
					where=pp==0?where+1:where-1;
		 			continue; 
				 }
				 else
				 {
				 	pp=!pp;
				 	where=pp==0?where+1:where-1;
					continue; 
				 }
			 }
			 cout<<b<<' ';
		 }
		 cout<<'\n';
	  }
	  return 0; 
 } 
