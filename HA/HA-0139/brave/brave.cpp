#include<iostream>
#include<algorithm>
#include<cstring>
//#define int long long
using namespace std;
long long x[500010],a[500010];
int c,t; 
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[0]=0;
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>x[n])
			{
				cout<<b<<" ";
				continue;
			}

			int meow=lower_bound(x+1,x+1+n,y)-x-1;
			int maomao=meow+1;

			if(x[maomao]-y>r)
			{
				cout<<b<<" ";
				continue;
			}
			r=r-x[maomao]+y;
			int now=x[maomao];
			long long tmp=0;
			for(int i=maomao;i<=n;i++)
			{
				if(x[i]-now<=r)
				{
					r=r-x[i]+now;
					now=x[i];
					if(tmp+b>=a[i])
					{
						tmp+=a[i];
					}
					else
					break;
				}
				else
				{
					r=0;
					break;
				}	
			}
			b+=tmp;
			if(now==x[n]&&b>=a[n])
			{
//				cout<<"maomao";
				cout<<b<<" ";
				continue;
			}
//			if(now-x[meow]>r)
//			{
//				cout<<b<<" ";
//				continue;
//			}
//			r=r+x[meow]-now;
//			cout<<r<<endl;
			tmp=0;
			for(int i=meow;i>=1;i--)
			{
				if(now-x[i]<=r)
				{
//					cout<<"maomao";
					r=r+x[i]-now;
					now=x[i];
					if(tmp+b>=a[i])
					{
						
						tmp+=a[i];
					}
					else
					break;
				}
				else
				{
					r=0;
					break;
				}
			}
			b+=tmp;
			cout<<b<<" ";
//			while(r)
//			{
				
//			}
		}
		for(int i=1;i<=n;i++)
		{
			a[i]=x[i]=0;
		}
		cout<<"\n"; 
	}	
	return 0;
} 
//9:40开始写t2 
//9:47没啥想法呐，模拟吗？ 
//9:51感觉t3暴力有点好写，先去写t3
//9:57欸，突然有想法了 
//10:54 总算调出来了，fc检测了个滚木，差点就被骗了，不是你考虑行末空格是何意为
//要优化吗？但是感觉并不能优化出来，继续开题吧 O(NQ)能拿32分，先这样吧 
//11:26气死了，谁说没有问题的，一直调到现在才调完，欸，码力太弱了
//哦，大概估了一下，分数可能远大于32，那就这样吧，继续写吧，不优化了 
//11:48顿悟了，可以预处理前缀和，然后O(logn)查询，欸这是正解吗？ 
//气鼠了，那个前缀和不是单调的，不能二分查找 
