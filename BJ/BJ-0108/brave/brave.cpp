#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int x[N],st[N][21],lg[N];
ll a[N],sm[N];
int ask(int l,int r)
{
	if(l>r) return -1;
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
ll gs(int l,int r)
{
	if(l>r) return 0;
	return sm[r]-sm[l-1];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<N;i++)
		lg[i]=lg[i>>1]+1;
	int ci,T;
	cin>>ci>>T;
	while(T--)
	{
		int n,q,ss=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],st[i][0]=a[i],sm[i]=sm[i-1]+a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int j=1;j<=lg[n];j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		while(q--)
		{
			ll s,t;
			int p,op=1;
			cin>>s>>p>>t;
			int h=lower_bound(x+1,x+1+n,p)-x;
			if(h>n||x[h]-p>t)
			{
				cout<<s<<" ";
				continue;
			}
			t-=x[h]-p,p=h;
			int L=p-1,R=p,cc=0;
			while(1)
			{
				if(op==1)
				{
					int l=p+(cc>=1),r=n,res=n+1;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(ask(p+(cc>=1),mid)>s) r=mid-1,res=mid;
						else l=mid+1;
					}
					int h=upper_bound(x+1,x+1+n,x[p]+t)-x-1;
					if(res==n+1||x[res]-x[p]>t)
					{
						s+=gs(R,h);
						break;
					}
					int nr=res;
					if(cc&&R==nr) break;
					t-=x[res]-x[p],s+=sm[res-1]-sm[R-1],R=nr,p=R;
					if(s>=a[p]) op=1;
					else op=0;
				}
				else
				{
					int l=1,r=p-1,res=0;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(ask(mid,p-1)>s) l=mid+1,res=mid;
						else r=mid-1;
					}
					int h=lower_bound(x+1,x+1+n,x[p]-t)-x;
					if(!res||x[p]-x[res]>t)
					{
						s+=gs(h,L);
						break;
					}
					int nl=res;
					if(cc&&L==nl) break;
					t-=x[p]-x[res],s+=sm[L]-sm[res],L=nl,p=L;
					if(s>=a[p]) op=0;
					else op=1;
				}
				cc++;
			}
			ss+=cc;
			cout<<s<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
