#include<bits/stdc++.h>
#define int long long
#define N 500005
#define f first
#define s second
using namespace std;

int c,T;
int n,q;
int x,y,z;
int num,ans;
bool tr1,tr2;
int cnt1,cnt2;
array<pair<int,int>,N> a;

inline void tol()
{
	for(int i=cnt2;i>=1;i--)
	if(z-(a.at(y).f-a.at(i).f)>=0)
	{
		if(a.at(i).s<=x)
		{
			x+=a.at(i).s;
			ans+=a.at(i).s;
			z-=a.at(y).f-a.at(i).f;
			y=i;

			if(i==1)
			{
				cnt2=i-1;
				z=-1;
			}
			
			if(z==0)
			{
				z=-1;
				break;
			}
		}
		else
		{
			// if(cnt2==i)
			// tr2=false;
			cnt2=i;
			break;
		}
	}
	else
	{
		// tr1=tr2==false;
		cnt2=i;
		break;
	}
}

inline void tor()
{
	for(int i=cnt1;i<=n;i++)
	if(z-(a.at(i).f-a.at(y).f)>=0)
	{
		if(a.at(i).s<=x)
		{
			x+=a.at(i).s;
			z-=a.at(i).f-a.at(y).f;
			y=i;
			ans+=a.at(i).s;

			if(i==n)
			{
				cnt1=i+1;
				z=-1;
				// tr1=false;
			}

			if(z==0)
			{
				// tr1=tr2=false;
				z=-1;
				break;
			}
		}
		else
		{
			// if(cnt1==i)
			// tr1=false;
			cnt1=i;
			break;
		}
	}
	else
	{
		// tr1=tr2=false;
		cnt1=i;
		break;
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a.at(i).s);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a.at(i).f);

		num=0;
		if(a.at(1).f<0)
		{
			num=-a.at(1).f;
			for(int i=1;i<=n;i++)
			a.at(i).f+=num;
		}

//		cout<<T<<endl;
		
		while(q--)
		{
			tr1=tr2=true;
			scanf("%lld%lld%lld",&x,&y,&z);
			y+=num;
			auto it=lower_bound(a.begin()+1,a.begin()+1+n,make_pair(y,0ll) );

			if(it==a.begin()+1+n)
			{
				printf("%lld ",x);
				continue;
			}
			else
			{
				z-=(*it).f-y;
				y=it-a.begin();
				cnt1=y;
				cnt2=y-1;
			}

//			cout<<x<<' '<<y<<' '<<z<<' '<<cnt1<<' '<<cnt2<<endl;

ans=1;
			// while(z>0 && (tr1 || tr2) )
			while(z>=0 && ans)
			{
				ans=0;
				tor();
				// if(z<=0) break;
				tol();
			}
			if(z==0) x+=(x>=a.at(y).s ? a.at(y).s:0);
			printf("%lld ",x);
		}
		printf("\n");

	}
	return 0;
}
