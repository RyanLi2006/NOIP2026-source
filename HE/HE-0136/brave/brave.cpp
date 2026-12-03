#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,x[500005];
struct xy
{
	int a,x;
} ms[500005];
bool mp[500005];
int rd()
{
	int re=0;
	bool op=0;
	char ta=getchar();
	while(ta<'0'||ta>'9')
	{	//cout<<1;
		if(ta=='-')
			op=1;
		ta=getchar();
	}
	while(ta>='0'&&ta<='9')
	{
		re=re*10+(ta-'0');
		ta=getchar();
	}
	return op==1?-re:re;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--)
	{	
		n=rd(),q=rd();
		//int cnt=n;
		for(int i=1;i<=n;i++)
		{	
			ms[i].a=rd();
		}
		for(int i=1;i<=n;i++)
		{
			ms[i].x=rd();
			x[i]=ms[i].x;
		}
		while(q--)
		{
			for(int i=1;i<=n;i++)
				mp[i]=0;
			int b=rd(),y=rd(),r=rd(),tl,tr;
			int wz=lower_bound(x+1,x+1+n,y)-x;
			tl=wz-1;
			tr=wz;
			if(wz>n)
			{
				printf("%lld ",b);
				continue;
			}
			int op=1;
			int pp=0;
			while(wz<=n&&wz>=1)
			{	//cout<<wz<<" op";
				if(mp[wz])
				{
					wz+=op;
					continue;
				}
				int dt=abs(ms[wz].x-y);
				//cout<<wz<<" "<<r<<endl;
				if(dt<=r)
				{
					y=ms[wz].x;
					r-=dt;
				}
				else
				{
					r=0;
					break;
				}
				if(b>=ms[wz].a)
				{	pp=0;
					b+=ms[wz].a;
					mp[wz]=1;
					if(op==1)
					{
						tr++;
						wz=tr;
					}
					else
					{
						tl--;
						wz=tl;
					}
				}
				else
				{
					if(b<pp)
						break;
					op=-op;
					if(op==1)
					{
						wz=tr;
					}
					else
					{
						wz=tl;
					}
					pp=ms[wz].a;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
// ?!弓虽弓!? 
//还是希望大家有种  挑战比赛的勇气 
