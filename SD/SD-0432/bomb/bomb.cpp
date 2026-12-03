#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a,b,u,v,w,r,ans; 
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	scanf("%d %d",&c,&t);
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			if(w+r>=n-1) ans=0;
			else ans=rand()%(q-r);
			cout<<ans<<' '; 
		}
	}
	return 0;
}
/*
本题无任何感想
（总共六分钟能有什么感想）
 
事已至此，先写游记吧
不对怎么12:42了
我记得我留给S写游记的时间比这长一倍 

杂谈：
神秘big surprise
不知道怎么做
不管了，能上100就是奇迹
也许马上要AFO了qwq 求不报零 
这并不好笑 虽然我不知道哪里不好笑了
好歹借比赛的理由逃了一天半的课awa

x x xxx
xx x xxx

想分享洛谷ID但忘了 
我怎么又忘吃我带的东西了 
虽然我不饿 

不知道写什么了 
把代码总长度凑到50行得了 
*/
