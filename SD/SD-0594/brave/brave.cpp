#include<bits/stdc++.h>
#define ll long long
#define pt printf
#define sf scanf
using namespace std;
ll p,t,n,q;
ll a[100010],x[100010],b,y,r,ret,nn;
long long lefting=-100,righting=-100,lol=0;
ll timing=0;
ll timee=0;
ll tim=0;
ll vic=0;
ll tombr=0;
ll tombl=0;
ll direction=0; 
void finddd()
{
	for(int i=0;i<n;i++)
	{
		if(y>x[i])
		{
			//
		}
		else
		{
			lefting=i-1;
			righting=i;
			break;
		}
	}
	if(lefting==righting)
	{
		printf("%lld ",b);
		lol=1;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&p,&t);
	sf("%lld%lld",&n,&q);
	for(int asdfghjkl=0;asdfghjkl<t;asdfghjkl++)
	{
		nn=n;
		for(int i=0;i<n;i++)
		{
			//怪物攻击
			sf("%lld",&a[i]);
		}
		for(int i=0;i<n;i++)
		{
			//怪物坐标（从小到大）
			sf("%lld",&x[i]);
		}
		for(int lkjhgfdsa=0;lkjhgfdsa<q;lkjhgfdsa++)
		{
			//b:攻击力   y：坐标  r:时间  ret:最后攻击力
			sf("%lld%lld%lld",&b,&y,&r);
			ret=b;
			finddd();
			if(lol==1)
			{

				//飞出去了
				lol=0;
				lefting=-100;
				righting=-100;
				continue;
			}
			vic=y;
			tim=y-x[lefting];
			timee=x[righting]-y;
			timing=r;
			if(timee>r)
			{
				//累死了
				pt("%lld ",b);
				continue;
			}
			direction=0; 
			while(1)
			{
				if(direction==0)
				{
					if(ret>=a[righting])
					{
							timing-=timee;
							ret+=a[righting];
							righting++;
							timee=x[righting]-x[righting-1];
							if(timing<=0)
							{
								printf("%lld ",ret);
								break;
							}
							if(ret>=a[righting])
							{
							}
							else
							{
								tim=x[righting]-x[lefting];
								timee=tim;
								tombr=a[righting];
								break;
							}
							if(righting>=n)
							{
								printf("%lld ",ret);
								ret=0;
								break;
							}
					}
					else
					{
						timing-=timee;
						timee+=tim;
						tombr=a[righting];
						direction=1;
					}
				}
				else
				{
					if(ret>=a[lefting])
					{
							timing-=tim;
							ret+=a[lefting];
							lefting--;
							tim=x[lefting+1]-x[lefting];
							if(timing<=0)
							{
								printf("%lld ",ret);
								break;
							}
							
							if(ret>=a[lefting])
							{
							}
							else
							{
								tim=x[righting]-x[lefting];
								timee=tim;
								tombl=a[lefting];
								break;
							}
							if(lefting<0)
							{
								printf("%lld ",ret);
								ret=0;
								break;
							}
					}
					else
					{
						tombl=a[lefting];
						direction=0;
					}
				}
				if(tombl>ret && tombr>ret)
				{
					printf("%lld ",ret);
					break;
				}
			}



			tombl=0;
			tombr=0;
			lefting=-100;
			righting=-100;
		}
			printf("\n");
		sf("%lld%lld",&n,&q);
	}
	return 0;
} 


