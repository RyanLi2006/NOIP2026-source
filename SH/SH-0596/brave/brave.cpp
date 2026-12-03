#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[600005],s[600005],s2[600005];
int c,t,n,q,x[600005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			s2[i]=a[i]-s[i-1];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,r,id=1,tim=0;
			bool flag=false;
			cin>>b>>y>>r;
			for(;id<=n;id++)
			{
				if(x[id]>y)break;
			}
			if(id>=n)
			{
				cout<<b<<" ";
				continue;
			}
			int rt=id,lt=id-1;
			while(tim<=r)
			{
				for(int j=rt;j<=n,tim<=r;j++)
				{
					if(a[j]>b)
					{
						rt=j;
						break;
					}
					if(tim+x[j]-x[j-1]>r)
					{
						flag=true;
						break;
					}
					tim+=x[j]-x[j-1];
					b+=a[j];
					rt=j+1;
				}
				if(flag)break;
				if(rt>n)break;
				tim+=x[rt]-x[lt];
				if(tim>=r)break;
				for(int j=lt;j>=1,tim<=r;j--)
				{
					if(a[j]>b)
					{
						lt=j;
						break;
					}
					if(tim+x[j+1]-x[j]>r)
					{
						flag=true;
						break;
					}
					tim+=x[j+1]-x[j];
					b+=a[j];
					lt=j-1;
				}
				if(flag)break;
				if(lt<1)break;
				tim+=x[rt]-x[lt];
				if(tim>=r)break;
				if(a[rt]>b&&a[lt]>b)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
/*9:43 终于把T1做完了我拉完了想了半天 
我是SH-S0899我又回来了
老师让我保省二冲省一，但是我觉得我省三都拿不到qwq
9:55 T2想不到怎么做
我是弱智翻了半天数据范围里的N,Q是啥，结果发现数据范围第一行就讲了
10:24 特殊性质也不会做，我是弱智
10:53 T2咋做啊www
11:10 特殊性质咋做啊！！！我想要省二qwq
12:02 还是不会做写了个模拟还写错了
12:55 没能调出来，明年不见，这次是真AFO了，老卢帮我调一下呗*/ 
