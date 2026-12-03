//每次挑战开始时
//地牢中的所有魔物都将恢复至初始状态
#include<iostream>
#include<algorithm> 
#include<cstdio>
#include<cstring>
#include<cmath> 
#define man 500005
using namespace std;
typedef long long ll;
struct Boss
{
	ll a,x;
}boss[man];
ll b,y,r;
bool defeat[man];
ll xx[man];
ll c,T;
ll n,q;int way;//方向(1为正,-1为负) 
bool cmp(Boss a,Boss b)
{
	return a.x<b.x;//坐标升序排序 
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		memset(boss,0,sizeof boss);
		memset(xx,0,sizeof xx);
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>boss[i].a;
		for(int i=1;i<=n;i++)
			cin>>boss[i].x;
		sort(boss+1,boss+n+1,cmp);
		for(int i=1;i<=n;i++) xx[i]=boss[i].x;
		for(int i=1;i<=q;i++)//第i次挑战
		{
			ll last1=0x3f3f3f3f,last2=0x3f3f3f3f,last3=0x3f3f3f3f;
			cin>>b>>y>>r;
			memset(defeat,0,sizeof defeat);
			way=1;
			int first=lower_bound(xx+1,xx+n+1,y)-xx;
			//勇者向右能抵达的第一个魔物的数组下标
//			cout<<"first:"<<first<<'\n';
			if(xx[first]<y)//在所有魔物的右面 
			{
				cout<<b<<' ';//一个都打不到 
				continue;
			} 
			r=r-abs(xx[first]-y);
//			cout<<"r:"<<r<<'\n';
			while(r>=0)
			{
				if(defeat[first]==0)//没被打过 
				{
					if(b>=boss[first].a)//能打过 
					{
						defeat[first]=1;
						b+=boss[first].a;
					}
					else
					{
						way=-way;//撤
					}
				}
				//已经死了就不用管,自己继续走
				if(last3==last1&&last2==first)//开始绕圈子 
				{
					break;
				}
				last3=last2;last2=last1;last1=first;//遇到过这个魔物 
				if(first+way>n||first+way<1)//最两边的怪也被打死了
				{
					break;
				}
				r=r-(abs(xx[first+way]-xx[first]));//走路 
				first+=way;
//				cout<<"r="<<r<<'\n'; 
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
