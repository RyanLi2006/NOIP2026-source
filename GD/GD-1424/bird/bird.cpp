#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=17,P=1e9+7;
int qpow(int a,int b)
{
	int res=1;
	for(;b;b>>=1,a=a*a%P)if(b&1)res=res*a%P;
	return res;
}
struct node{int a[N];};
int n;
ull cal(node n1)
{
	ull res=0;
	for(int i=1;i<=n;i++)res=res*131+n1.a[i];
	return res;
}
map<ull,bool>pd;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int testnum,T;scanf("%lld%lld",&testnum,&T);
	while(T--)
	{
		int p;scanf("%lld%lld",&n,&p);
		node st;
		for(int i=1;i<=n;i++)scanf("%lld",&st.a[i]);
		pd.clear();pd[cal(st)]=1;
		queue<node>Q;
		while(Q.size())Q.pop();
		Q.push(st);
		int ans=0;
		while(Q.size())
		{
			node n1=Q.front();Q.pop();
			int sum=0;for(int i=1;i<=n;i++)sum+=n1.a[i];
			ans=(ans+qpow(p,sum))%P;
			for(int i=1;i<=n;i++)
			{
				node n2=n1;
				for(int j=i;j>=1;j--)
				{
					n2.a[j]=i;
					node n3=n2;
					for(int k=i;k<=n;k++)
					{
						n3.a[k]=i;
						ull has=cal(n3);
						if(!pd[has])
						{
							Q.push(n3);
							pd[has]=1;
						}
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
