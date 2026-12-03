//SN-0044 何昊雨铮 西安铁一中国际合作学校 
#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
	char cc;
	while(1){cc=getchar();if(cc=='-'||('0'<=cc&&cc<='9'))break;}
	int sum=0,flag=1;
	cc=='-'?flag=-1:sum=(cc^48);
	while(1){cc=getchar();if(cc<'0'||cc>'9')break;sum=(sum<<1)+(sum<<3)+(cc^48);}
	return sum*flag;
}
inline void print(int x)
{
	if(!x)putchar('0');
	if(x<0){x=-x;putchar('-');}
	int cntt=0,numm[25];
	while(x){numm[++cntt]=x%10;x/=10;}
	for(int i=cntt;i>=1;i--)putchar('0'+numm[i]);
	putchar('\n');
	return;
}
int a,b,ans;
void sol(int i)
{
	int nowa=(a+i-1)/i*i;
	int x=nowa-a;
//	cout<<i<<' '<<x<<' '<<'\n';
	ans=min(ans,(a+x)/i*(b+x));
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		a=read(),b=read();
		int d=abs(a-b);
		if(!d)
		{
			print(a);
			continue;
		}
		ans=1e18+1;
		for(int i=1;i*i<=d;i++)
			if(d%i==0)
			{
				sol(i);
				sol(d/i);
			}
		print(ans);
	}
	return 0;
}

