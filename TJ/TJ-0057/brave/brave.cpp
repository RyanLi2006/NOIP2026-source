#include<bits/stdc++.h>
using namespace std;  
typedef long long ll;
ll c,t;
ll a[500010];
ll x[500010];
ll b[500010];
ll y[500010];
ll r[500010];
ll n,q;
bool checka()
{
	for(int i=1;i<=q;i++)if(r[i]>1000)return false;
	return true;
}
void solvea()
{
	for(int i=1;i<=q;i++)
	{
		ll ans=b[i];
		ll idx=lower_bound(x+1,x+n+1,y[i])-x;
		ll l=idx+1;
		ll rl=idx-1;
		bool tag=1;
		ll pos=y[i];
		while(r[i])
		{
			if(idx<0||idx>n)break;
			r[i]-=abs(pos-x[idx]);
			pos=x[idx];
			if(r[i]==0)
			{
				if(ans>=a[idx])ans+=a[idx]; ;
				break;
			}
			else if(r[i]<0)break;
			if(ans>=a[idx])ans+=a[idx];
			else tag=!tag;
			if(tag)
			{
				idx=l;
				l++;
			}
			else 
			{
				idx=rl;
				rl--;
			}		
		}	
		cout<<ans<<" ";
	}
}
bool checkb()
{
	for(int i=1;i<=q;i++)if(a[i]>30)return false;
	return true;
}

ll suma[500010];
void solveb()
{
	for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
	for(int i=1;i<=q;i++)
	{
		ll ans=b[i];
		ll idx=lower_bound(x+1,x+n+1,y[i])-x;
		ll l=idx+1;
		ll rl=idx-1;
		bool tag=1;
		ll pos=y[i];
		while(r[i])
		{
			
			if(idx<0||idx>n)break;
			r[i]-=abs(pos-x[idx]);
			pos=x[idx];
			if(r[i]==0)
			{
				if(ans>=a[idx])ans+=a[idx]; 
				break;
			}
			else if(r[i]<0)break;
			if(ans>=a[idx])ans+=a[idx];
			else tag=!tag;
			if(ans>=30)break;
			if(tag)
			{
				idx=l;
				l++;
			}
			else 
			{
				idx=rl;
				rl--;
			}		
		}
		if(r[i]>0)
		{
			if(tag&&idx<n)	
			{
				int id=upper_bound(x+idx,x+n+1,r[i]+x[idx])-x; 
				id--;
				ans+=suma[id]-suma[idx];
				
			}
			else if(!tag&&idx>1)
			{
				
				int id=lower_bound(x+1,x+idx+1,x[idx]-r[i])-x;
			//	cout<<id<<" "<<r[i]<<" "<<ans<<endl;
				if(id==idx+1)
				{
					ans+=suma[idx-1];
				}
				else 
				{  
					ans+=suma[idx-1]-suma[id-1];
				}
			}
		} 
		cout<<ans<<" ";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--)
	{
		
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		if(checkb())solveb();
	 	else solvea();
	//	else if(checkc())solvec();
		cout<<"\n";
	}
	return 0;
 } 
