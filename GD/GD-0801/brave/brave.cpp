#include<bits/stdc++.h>
using namespace std;
long long a[500500],x[500500],c,b[500500],n,ans,q,i,j,t,ka,kx,r,to=0,l,tt;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>tt;
while(tt-->0)
{	
	cin>>n>>q;
	for(i=1;i<=n;i++)cin>>a[i];
	for(i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q-->0)
	{
		cin>>ka>>kx>>r;
		t=lower_bound(x,x+n+1,kx)-x;
		l=t-1;to=0;
		while(r>0&&t<=n)
		{
			if(to==0)
			{
				r-=(x[t]-kx);kx=x[t];
				if(r<0) break;
				if(ka>=a[t]){
					ka+=a[t];
					t++;
					
				}
				else{
					r-=(x[t]-x[l]);to=1;
					if(t==1)break;
				}
			}
			else
			{
				r-=(kx-x[l]);kx=x[l];
				if(r<0) break;
				if(ka>=a[l]){
					ka+=a[l];
					l--;
					if(l==0)break;
				}
				else{
					r-=(x[t]-x[l]);to=0;
				}
			}
			if(t>n&&to==0)break;
			if(ka<a[l]&&ka<a[t])break; 
		}
		cout<<ka<<" ";
	}
	cout<<"\n";
}	

	return 0;
}
