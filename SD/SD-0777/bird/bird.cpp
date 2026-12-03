#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,s,x,p; 

long long read()
{
	int x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9')ch=getchar();
	if(ch=='-')
	{
		f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+int(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		a=read();
		b=read();
		s=0;
		p=0;
		for(int i=1;i<=a;i++)
		{
			cin>>x;
			if(x==0)p++;
		}
		for(int i=a-p;i<=a*a;i++)
		{
			s+=pow(b,i);
		}
		cout<<s<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//rp++
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0


*/
