#include<bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
const int MXN = 5e5+10;
const int LGN = 20;
int n,Q;
ll a[MXN],p[MXN],s[MXN];
ll fl[MXN][LGN],fr[MXN][LGN];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&Q);
		p[0]=-(1ll<<60);
		p[n+1]=(1ll<<60);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			fl[i][0]=fr[i][0]=a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&p[i]);
		}
		for(int j=1;j<LGN;j++)
			for(int i=1;i<=n;i++)
			{
				int d=(1<<(j-1));
				if(i-(1<<j)>=0)
				fl[i][j]=max(fl[i][j-1],fl[i-d][j-1]-s[i]+s[i-d]);
				if(i+(1<<j)-1<=n)
				fr[i][j]=max(fr[i][j-1],fr[i+d][j-1]-s[i+d-1]+s[i-1]);
			}
		while(Q--)
		{
			int dir=1;
			ll pos0,k,t;
			scanf("%lld%lld%lld",&k,&pos0,&t);
			if(pos0>p[n]||pos0<p[1]&&k<a[1]) {printf("%lld ",k);continue;}
			int pos = lower_bound(p+1,p+n+1,pos0)-p;
			if(p[pos-1]>pos0||p[pos]<pos0) cerr<<"posErr"<<endl;
			t-=p[pos]-pos0;
			if(a[pos]>k) t-=p[pos]-p[--pos],dir=-1;
			if(t<0||a[pos]>k) {printf("%lld ",k);continue;}
			k+=a[pos];
			int l=pos,r=pos;//reached l,r
			while(t>=0)
			{
//				cout<<endl<<l<<" "<<r<<" "<<dir<<" "<<t<<endl;
				if(k<a[l]||k<a[r]) cerr<<"KERR"<<endl;
				if(l>1&&r<n&&k<a[l-1]&&k<a[r+1]) break;
				if(dir>0)//rside -> rbound -> lside
				{
					for(int j=LGN-1;j>=0;j--)
					{
						if(r+(1<<j)>n||k<fr[r+1][j]||t<p[r+(1<<j)]-p[r]) continue;
						t-=p[r+(1<<j)]-p[r];
						k+=s[r+(1<<j)]-s[r];
						r+=(1<<j);
					}
					if(r==n) break;
					t-=p[r]-p[l]+2*(p[r+1]-p[r]);
				}
				else
				{
					for(int j=LGN-1;j>=0;j--)
					{
						if(l-(1<<j)<1||k<fl[l-1][j]||t<p[l]-p[l-(1<<j)]) continue;
						t-=p[l]-p[l-(1<<j)];
						k+=s[l-1]-s[l-(1<<j)-1];
						l-=(1<<j);
					}
					if(l==1) break;
					t-=p[r]-p[l]+2*(p[l]-p[l-1]);
				}
				dir*=-1;
			}
			printf("%lld ",k);
		}
		puts("");
		for(int i=0;i<=n+1;i++)
		{
			a[i]=p[i]=s[i]=0;
			for(int j=0;j<LGN;j++)
			{
				fl[i][j]=fr[i][j]=0;
			}
		}
	}
	return 0;
}