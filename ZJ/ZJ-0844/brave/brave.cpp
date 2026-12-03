#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxN=5e5+5;
int c,t,n,q,a[maxN],x[maxN];
bool vis[maxN];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]); x[n+1]=1e18; x[0]=-1e18;
		while(q--)
		{
			int b,y,r,fx=1,ans;
			scanf("%lld%lld%lld",&b,&y,&r); ans=b;
			memset(vis,0,sizeof vis);
			int pos=lower_bound(x,x+n+2,y)-x,cnt=0;
			r-=abs(x[pos]-y);
			y=x[pos];
			if(pos==n+1||r<0)
			{
				printf("%lld ",ans);
				continue;
			}
//			cout<<"("<<r<<' '<<y<<' '<<pos<<"):\n";
//			cout<<"Q:"<<q<<"|";
			bool flag=false;
			while(r>=0)
			{
//				cout<<r<<' '<<y<<' '<<pos<<' '<<a[pos]<<' '<<b<<' '<<fx<<'\n';
//				cout<<r<<' '<<pos<<' '<<fx<<' '<<cnt<<'\n';
				if(pos>n&&fx==1) break;
				if(pos<1&&fx==-1) break;
				if(cnt>2*n) break;
				while(vis[pos])
				{
					pos+=fx;
					r-=abs(x[pos]-y);
					y=x[pos];
					if(r<0) flag=true;
				}
				if(b>=a[pos])
				{
					b+=a[pos];
					ans+=a[pos];
					pos+=fx;
					r-=abs(x[pos]-y);
					y=x[pos];
				}
				else
				{
					pos-=fx;
					y=x[pos];
					fx=-fx;
					r--;
					cnt++;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
