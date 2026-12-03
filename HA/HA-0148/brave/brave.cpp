#include<bits/stdc++.h>
#define ll long long
#define AC return 0
using namespace std;
const int N = 777777;
ll c,t,n,q,ip[N],atk[N],sum[N],stop[N],dv[N],iv[N],tv[N],dp[N],ans[N];
bool B=true,C=true,D=true;

void f1()
{
	while(q--)
	{
		ll dmg,xi,lmt;
		cin>>dmg>>xi>>lmt;
		ll ml=0,mr=n+1;
		for(int i=1;i<=n;i++)
		{
			if(ip[i]<xi) ml=i;
			if(ip[i]>xi)
			{
				mr=i;
				break;
			}
		}
		
		for(int i=0;i<=n+1;i++) stop[i]=0;
		
		bool fc=true;//方向 
		
		while(lmt>=0)
		{
			
			if(fc==true)
			{
				ll dis=ip[mr]-xi;
				if(lmt<dis) break;
				lmt-=dis,xi=ip[mr];
				if(dmg>=atk[mr]) dmg+=atk[mr],mr++;
				else stop[mr]++,fc=false;
			}
			
			if(fc==false)
			{
				ll dis=xi-ip[ml];
				if(lmt<dis) break;
				lmt-=dis,xi=ip[ml];
				if(dmg>=atk[ml]) dmg+=atk[ml],ml--;
				else stop[ml]++,fc=true;
			}
			
			if(stop[ml]>=2&&stop[ml]>=2) break;
		}
		
		cout<<dmg<<" ";
	}
	cout<<"\n";
	return;
}

void f2()
{
	for(int i=1;i<=n;i++) sum[i]=0,sum[i]=sum[i-1]+atk[i];
	
	while(q--)
	{
		ll dmg,xi,lmt;
		cin>>dmg>>xi>>lmt;
		ll ml=0,mr=n+1;
		ml=upper_bound(ip+1,ip+1+n,xi)-ip-1;
		mr=ml+1;
		
		for(int i=0;i<=n+1;i++) stop[i]=0;
		
		bool fc=true;//方向 
		
		while(lmt>=0)
		{	
			if(fc==true)
			{
				ll dis=ip[mr]-xi;
				if(lmt<dis) break;
				lmt-=dis,xi=ip[mr];
				if(dmg>=atk[mr]) dmg+=atk[mr],mr++;
				else stop[mr]++,fc=false;
			}
			
			if(fc==false)
			{
				ll dis=xi-ip[ml];
				if(lmt<dis) break;
				lmt-=dis,xi=ip[ml];
				if(dmg>=atk[ml]) dmg+=atk[ml],ml--;
				else stop[ml]++,fc=true;
			}
			
			if(stop[ml]>=2&&stop[ml]>=2) break;
			
			if(dmg>=30)
			{
				if(fc)
				{
					ll pc=upper_bound(ip+1,ip+1+n,xi+lmt)-ip-1;
					if(pc>mr) dmg+=(sum[pc]-sum[mr-1]);
				}
				else
				{
					ll pc=lower_bound(ip+1,ip+1+n,xi-lmt)-ip;
					if(ml>pc) dmg+=(sum[ml]-sum[pc-1]);
				}
				break;
			}
		}
		
		cout<<dmg<<" ";
	}
	cout<<"\n";
	return;
}

void f3()
{
	for(int i=1;i<=q;i++)
	{
		cin>>dv[i]>>iv[i]>>tv[i];
		if(iv[i]>ip[1]) C=false;
	}
	
	if(C)
	{
	for(int i=1;i<=n;i++) ans[i]=0,ans[i]=ans[i-1]+atk[i];
	
	ll pt=0;
	
	for(int i=1;i<=n;i++)
	{
		dp[i]=max(dp[i-1],atk[i]-pt);
		pt+=atk[i];
	}
	
	for(int i=1;i<=q;i++)
	{
		ll dmg=dv[i],xi=iv[i],lmt=tv[i];
		ll v1=upper_bound(ip+1,ip+1+n,xi+lmt)-ip-1;
		ll v2=upper_bound(dp+1,dp+1+n,dmg)-dp-1;
		ll v=min(v1,v2);
		cout<<dmg+ans[v]<<" ";
	}
	
	cout<<"\n";
	}
	
	return;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
		cin>>atk[i];
		if(atk[i]>30) B=false;
		}
		
		for(int i=1;i<=n;i++) cin>>ip[i];
		
		ip[0]=-1e18,ip[n+1]=1e18;
		
		if(n<=2000&&q<=2000) f1();
		
		else if(B) f2();
		
		else f3();
	}
	AC;
}
//显然朴素暴力一下就能美美得吃36pts呀 
//特殊性质B有点意思呀 看数据似乎ai<=1e4都能用这个性质做 再美美得吃12pts
//C性质看起来也不难打 继续美美得吃12pts
//害 60pts也可以了qwq 
