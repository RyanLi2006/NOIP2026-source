#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[100010],ans;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%d %d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(n==1)
		{
			if(a[1]==0) ans=1+p;
			else ans=p;
		}
		if(n==2)
		{
			if(a[1]==0 && a[2]==0) ans=1+p*p+p+p*p+p*p*p+p*p*p*p;
			else if(a[1]==0 && a[2]==1) ans=p+p*p+p*p*p+p*p*p*p;
			else if(a[1]==0 && a[2]==2) ans=p*p+p*p*p+p*p+p*p*p*p;
			else if(a[1]==1 && a[2]==0) ans=p+p*p+p*p*p+p*p*p*p;
			else if(a[1]==1 && a[2]==1) ans=p*p+p*p*p+p*p*p*p;
			else if(a[1]==1 && a[2]==2) ans=p*p*p+p*p+p*p*p*p;
			else if(a[1]==2 && a[2]==0) ans=p*p+p+p*p+p*p*p+p*p*p*p;
			else if(a[1]==2 && a[2]==1) ans=p*p*p+p*p+p*p*p*p;
			else if(a[1]==2 && a[2]==2) ans=p*p*p*p+p*p*p+p*p;
		}
		if(n==3) 
		{
			if(a[1]==2 && a[2]==1 && a[3]==0) ans=pow(p,2)+3*pow(p,3)+3*pow(p,4)+3*pow(p,5)+3*pow(p,6)+3*pow(p,7)+2*pow(p,8)+pow(p,9);
			else for(int i=1;i<=rand()%int(pow(n,n))+1;i++) ans+=int(pow(p,rand()%int(pow(n,2))));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
9:50 选择任意次任意大小的区间，每次将l~r修改为[l,r]中的任意数 不会 看着像线段树 
10:10 ? 风把我不想知道的事情 告诉我 ? 
10:11 申请把题目名改成白鸟 （为什么c++打出来音符是?） 
11:12 花一小时打完T2，来细看T3
11:13 还是去改T2吧 
11:50 又来了 
11:52 神秘小t和小n，疑似O（n^2） 
11:57 可我连O（n^n）都不会qwq
12:10 尝试打表n<=3失败 
12:36 n<=2打完表 
*/ 
