#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>

using namespace std;

typedef long long ll;

const int S=500005,BS=35;
const ll inf=1e17;

int n,q,a[S],pot[S];
ll sm[S];

struct node
{
	int id,l,r,p;
	ll pt,t,b0;
};

vector<node> vec[S],nxt[S];
int topl[S],topr[S];
pair<ll,int> sl[S][BS],sr[S][BS];
int top,stk[BS];
ll val[BS];
ll ans[S];

inline void slove()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sm[i]=sm[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>pot[i];
	{
		stk[top=0]=0,val[0]=inf;
		for(int i=1;i<=n;i++)
		{
			while(top>0&&a[i]*2>=val[top]) top--;
			top++,stk[top]=i,val[top]=a[i];
			topl[i]=top;
			for(int j=0;j<=top;j++) sl[i][top-j]=make_pair(val[j],stk[j]);
		}
		stk[top=0]=n+1,val[0]=inf;
		for(int i=n;i>=1;i--)
		{
			while(top>0&&a[i]*2>=val[top]) top--;
			top++,stk[top]=i,val[top]=a[i];
			topr[i]=top;
			for(int j=0;j<=top;j++) sr[i][top-j]=make_pair(val[j],stk[j]);
		}
	}
	for(int i=1;i<=q;i++)
	{
		ll b0,pt,t;
		cin>>b0>>pt>>t;
		if(pt>pot[n]) ans[i]=b0;
		else
		{
			int l=lower_bound(pot+1,pot+n+1,pt)-pot,r=l-1,p=l;
			for(int ttt=1;ttt<=30;ttt++)
			{
				if(p>0)
				{
					ll b=b0+sm[r]-sm[l-1];
					int rp=upper_bound(sr[p],sr[p]+topr[p]+1,make_pair(b,n+10))->second;
					if(rp==n+1||pot[rp]>pt+t)
					{
						rp=upper_bound(pot+1,pot+n+1,pt+t)-pot-1;
						r=max(r,rp);
						break;
					}
					else 
					{
						r=rp-1;
						t-=pot[rp]-pt;
						pt=pot[rp];
						b=b0+sm[r]-sm[l-1];
						if(b>=a[rp]) r=rp,p=r;
						else p=-r;
						if(p==0) break;
					}
				}
				else
				{
					p=-p;
					ll b=b0+sm[r]-sm[l-1];
					int lp=upper_bound(sl[p],sl[p]+topl[p]+1,make_pair(b,n+10))->second;
					if(lp==0||pot[lp]<pt-t)
					{
						lp=lower_bound(pot+1,pot+n+1,pt-t)-pot;
						l=min(l,lp);
						break;
					}
					else 
					{
						l=lp+1;
						t-=pt-pot[lp];
						pt=pot[lp];
						b=b0+sm[r]-sm[l-1];
						if(b>=a[lp]) l=lp,p=-l;
						else p=l;
						if(p==n+1) break;
					}
				}
			}
			ans[i]=b0+sm[r]-sm[l-1];
		}
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<" \n"[i==q];
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t-->0) slove();
	return 0;
}
