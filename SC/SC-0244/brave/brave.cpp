#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N]; 
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			int c[n+5];
			for(int i=1;i<=n;i++) c[i]=a[i];
			int b,y,r;cin>>b>>y>>r;
			if(y>x[n]) {cout<<b<<" ";continue;}
			int pos=lower_bound(x+1,x+n+1,y)-x,res=x[pos]-y;
			if(res>r) {cout<<b<<" ";continue;}
			int flag=1;
			if(b>=c[pos]) b+=c[pos],c[pos]=0;
			else flag*=-1;
			while(res<=r)
			{
				pos+=flag;
				if(pos>n||pos<1) break;
				res+=abs(x[pos]-x[pos-flag]);
				if(res>r) break;
				if(c[pos]<=b)
				{
					b+=c[pos];c[pos]=0; 
				}
				 else flag*=-1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
//一点都不会 40min写了个寂寞 
//难道还是只有三等了吗 
// 10:39 我已绝望 
//10:43 8分暴力还是不对
//10:53 依旧不对 
//11:00 代码出现玄学事件同一输入两次输出结果不一样  新建一个重新写 
//11:08 重写出现死循环？ 
//11:10 剪贴板出现从未复制过的单个数字 我已吓哭 
//11:12 调试的输出语句不执行？
//11:19 666原来循环少写了一个=号  
//11:25 nm多次挑战相互独立 
//11:41 仍然没有写对8分暴力 
//11:43 发呆两分钟 
//11:55 今年又三等 5年OI 只拿过一个J1= 哈哈哈哈 
//12:20 8分暴力依旧不对 
//一年OI 瓦+?h 三角洲+?h 番茄小说+?h 抖音+?h 浏览器+?h 