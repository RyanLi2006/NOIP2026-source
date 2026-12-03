#include<bits/stdc++.h>
using ll=long long;
using namespace std;
ll c,t;
ll n,q;
ll a[500505],x[500505];
ll oq[500505];
void got(ll &l,ll &r,ll y)
{
	ll op=lower_bound(x+1,x+2+n,y)-x;
	l=op-1,r=op;
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			oq[i]=max(oq[i-1],a[i]-a[i-1]);
			a[i]+=a[i-1];
		}
		x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		 } 
		 for(int iii=1;iii<=q;iii++)
		 {
		 	ll b,y,r;
		 	cin>>b>>y>>r;
		 	
		 	if(c<=9)
		 	{
		 		ll L,R;
		 		got(L,R,y);
		 		if(x[R]-y>r)
				 {
		 			cout<<b;
					if(iii!=q)cout<<" ";
		 			continue;
				 }
		 		ll op=1,st=L;
		 		r+=y-x[L];
		 		while((L>0||op)&&(R<=n||(!op))&&r)
		 		{
		 			if(b<a[L]-a[L-1]&&b<a[R]-a[R-1])break;
		 			if(op)
					 {
		 				r-=abs(x[R]-x[st]);
		 				if(r<0)break;
		 				if(a[R]-a[R-1]<=b)b+=a[R]-a[R-1],st=R,R++;
						else op=0,st=R;
					 }
					else
					{
						r-=abs(x[L]-x[st]);
		 				if(r<0)break;
		 				if(a[L]-a[L-1]<=b)b+=a[L]-a[L-1],st=L,L--;
						else op=1,st=L;
					 } 
				}
				cout<<b;
				if(iii!=q)cout<<" ";
			 }
			 else if(c<=12)
			 {
			 	ll L,R;
		 		got(L,R,y);
		 		if(x[R]-y>r)
				 {
		 			cout<<b;
					if(iii!=q)cout<<" ";
		 			continue;
				 }
		 		ll op=1,st=L;
		 		r+=y-x[L];
		 		while((L>0||op)&&(R<=n||(!op))&&r)
		 		{
		 			if(b<a[L]-a[L-1]&&b<a[R]-a[R-1])break;
		 			if(op)
					 {
		 				r-=abs(x[R]-x[st]);
		 				if(r<0)break;
		 				if(a[R]-a[R-1]<=b)b+=a[R]-a[R-1],st=R,R++;
						else op=0,st=R;
					 }
					else
					{
						r-=abs(x[L]-x[st]);
		 				if(r<0)break;
		 				if(a[L]-a[L-1]<=b)b+=a[L]-a[L-1],st=L,L--;
						else op=1,st=L;
					 } 
					 if(b>=30)
					 {
					 	ll k; 
					 	if(op)
					 	{
					 		k=upper_bound(x+st,x+1+n,x[st]+r)-x-1;
							if(k>=R)
							{
								b+=a[k]-a[R-1];
							 } 
							 break;
						 }
						 else
						 {
						 	k=lower_bound(x+1,x+st,x[st]-r)-x;
							 if(k<=L)
							 {
							 	b+=a[L]-a[k-1];
							 }	
							 break;
						 }
					 }
				}
				cout<<b;
				if(iii!=q)cout<<" ";
			 }
			 
			 else
			 {
			 	ll k=upper_bound(x+1,x+1+n,y+r)-x-1;
			 	ll pos=upper_bound(oq+1,oq+1+k,b)-oq-1;
			 	cout<<b+a[pos];
				if(iii!=q)cout<<" ";
			 }
		 }
		 cout<<"\n";
	}
	return 0;
}