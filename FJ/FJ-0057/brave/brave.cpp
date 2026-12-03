#include<bits/stdc++.h>
using namespace std;
int a[500001],x[500001];
int main(){
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout); 
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
//		cout<<n<<' '<<q<<'\n';
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
//		for(int i=1;i<=n;i++)printf("%d ",a[i]);
//		cout<<'\n';
//		for(int i=1;i<=n;i++)printf("%d ",x[i]);
//		cout<<'\n';
		long long b;
		int y,z;
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%d%d",&b,&y,&z);
			if(y>x[n])
			{
//				cout<<"EEE";
				printf("%lld ",b);
				continue;
			}
			int ll,rr;
			for(int j=1;j<=n;j++)
			{
				if(x[j]>y)
				{
					z-=(x[j]-y);
					ll=j-1;
					rr=j;
					break;
				}
			}
			if(z<0)
			{
				printf("%lld ",b);
				continue;
			}
			int t=0;
//			cout<<b<<' '<<y<<' '<<z<<'\n';
			while(true)
			{
				if(a[rr]>b)
				{
//					cout<<"EE";
					t++;	
				}
				else 
				{
					t=0;
					for(int i=rr;i<=n;i++)
					{
						if(a[i]<=b)
						{
							b+=a[i];
							z-=x[i+1]-x[i];
							rr=i+1;
							if(z<0)break;
						}
						else break;
					}
				}
//				cout<<"\nlr:"<<ll<<' '<<rr<<'\n';
				z-=(x[rr]-x[ll]);
				if(t>1||z<0||rr==n+1)break;
				if(a[ll]>b)t++;
				else
				{
					t=0;
					for(int i=ll;i>=1;i--)
					{
						if(a[i]<=b)
						{
							b+=a[i];
							z-=x[i+1]-x[i];
							ll=i-1;
							if(z<0)break;
						}
						else break;
					}
				}
//				cout<<"\nlr:"<<ll<<' '<<rr<<'\n';
				z-=(x[rr]-x[ll]);
				if(t>1||z<0||ll==0)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
