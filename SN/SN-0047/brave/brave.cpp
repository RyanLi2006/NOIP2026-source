/*
学校：西安铁一中滨河高级中学
姓名：魏熙朝
准考证号：SN-0047
*/ 
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int c,T,n,q,a[maxn],x[maxn],b,y,r,vis[maxn],sum[maxn];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			for(int i=0;i<=n+2;i++)vis[i]=0;
			int nxt=upper_bound(x+1,x+1+n,y)-x,lst=-1,t=0;//表示下一个面对的怪物是几号，上一个面对的怪物是几号
			int d=1;//表示方向，d=1表示向右（正方向），d=-1表示向左（负方向）
			int tim=0;//记录用了多长时间 
			//a数组表示魔物攻击力，x数组表示魔物位置，vis数组表示这个魔物是否被打败
			//b表示攻击力，r表示限时，y表示位置 
			int zheng=nxt+1,fu=nxt-1;//正方向上下一个没被打败的位置，负方向上下一个没被打败的位置 
			//cout<<nxt<<endl;
			while(1)//开始模拟 
			{
				//移动到魔物位置并记录用时 
				if(nxt<1||nxt>n){
				break;}
				tim+=abs(x[nxt]-y);
				y=x[nxt];
				if(tim>r){break;}//如果超时了break 
				if(b>=a[nxt])//如果能够打败下一个人 
				{
					vis[nxt]=1;//标记被打败了
					//nxt移到下一个没被打败的位置 
					b+=a[nxt];//获得攻击力 
					lst=nxt;//更新上一个面对的怪物编号 
					if(d==1)nxt=zheng++;
					if(d==-1)nxt=fu--;
					//更新下一个位置的下一个没被打败的位置 
				}
				else//如果无法打败下一个人 
				{
					if((lst!=-1&&b<a[lst])&&b<a[nxt])//如果被夹在中间，两头都打不过
					{
						break;
					}
					lst=nxt;//更新上一个面对的怪物
					if(d==1)//如果现在是正方向 
					{
						d=-1;//转为负方向 
						nxt=fu;
						fu--;
					//	if(nxt==0)break;
					} 
					else//如果现在是负方向 
					{
						d=1;//转为正方向
						nxt=zheng; 
						zheng++;
					//	if(nxt>n)break;
					}
				}
			}
			cout<<b<<" "; 
		}
		cout<<"\n";
	}
	return 0;
}
