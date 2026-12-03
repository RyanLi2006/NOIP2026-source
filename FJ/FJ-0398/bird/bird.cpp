#include<bits/stdc++.h>
using namespace std;
int read()
{
	int res=0,fh=1;
	char ch;
	ch=getchar();
	while(ch<'0' or ch>'9')
	{
		if(ch=='-')fh=-1;
		ch=getchar();
	}
	while(ch>='0' and ch<='9')
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*fh;
}
void printtttt(int x)
{
	if(x>=10)printtttt(x/10);
	putchar(x%10+'0');
	return ;
}
void write(int x,bool hh)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	printtttt(x);
	if(hh)putchar('\n');
	else putchar(' ');
	return ;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	//诈骗一下
	//我要上迷惑行为大赏（如果有的话）
	//本人纯蒟蒻，T3T4都不会555
	//骗你的，T2也不会
	//还是骗你的，T1也不会
	//是bomb，快跑！！！
	//BOOM！ 
	//没跑掉，被炸了555 
	return 0;
}
