#include<bits/stdc++.h>
using namespace std;
#define ll long long
int cid,t,n,q;
ll a[500050],x[500050];
ll sm[500050],mn[500050];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	while(t--)
	{
		cin>>n>>q;
		sm[0]=0,mn[0]=0;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			sm[i]=sm[i-1]+a[i];
			mn[i]=max(mn[i-1],a[i]-sm[i-1]);
		}	
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			int k1=lower_bound(x+1,x+n+1,y)-x,k2=k1-1;
			if(k2==0)
			{
				int l0=1,r0=n,res=0;
				while(l0<=r0)
				{
					int mid=(l0+r0)>>1;
					if(x[mid]-y<=r&&mn[mid]<=b)
					{
						res=mid;
						l0=mid+1;
					}
					else r0=mid-1;
				}
				cout<<b+sm[res]<<' ';
				continue;
			}
			ll nt=0,na=b,nd=1,np=y;
			while(nt<=r)
			{
				if(a[k1]>na&&a[k2]>na) break;
				if((nd==1&&k1>n)||(nd==-1&&k2<=0)) break;
				if(nd==1)
				{
					while(k1<=n)
					{
						nt+=x[k1]-np;
						np=x[k1];
						if(nt<=r&&na>=a[k1]) na+=a[k1];
						else 
						{
							nd*=-1;
							break;
						}
						k1++;
					}
				}
				else
				{
					while(k2>=1)
					{
						nt+=np-x[k2];
						np=x[k2];
						if(nt<=r&&na>=a[k2]) na+=a[k2];
						else 
						{
							nd*=-1;
							break;
						}
						k2--;
					}
				}
			}
			cout<<na<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
