#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e5+5;
LL T,cid,n,q,a[N],x[N],na[N],cnt[N];
LL read(){
	LL ans=0,neg=1;
	char c=getchar();
	while(c==' '||c=='\n'||c=='\r')c=getchar();
	if(c=='-')neg=-1,c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+LL(c-'0');
		c=getchar();
	}
	return ans*neg;
}
LL di(LL pos,bool op)
{
	if(op)
	{
		LL pre=upper_bound(x+1,x+n+1,pos)-x;
		return pre;
	}
	else
	{
		LL pre=lower_bound(x+1,x+n+1,pos)-x-1;
		return pre;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read();T=read();
	while(T--)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i=1;i<=n;i++)
		{
			cnt[i]=0;
			x[i]=read();	
		}
		for(int i=1;i<=q;i++)
		{
			LL b=read(),y=read(),r=read();
			LL pos=y,ans=0;bool op=1;
			for(int i=1;i<=n;i++)
			{
				na[i]=a[i];
			}
			LL L=0,R=0;
			while(r>=0)
			{
				LL cur=di(pos,op);
				if(cnt[L]>=3&&cnt[R]>=3)break;			
				//cerr<<T<<" "<<i<<" "<<cur<<" "<<pos<<endl;
				if(cur<=0||cur>n)break;
				r-=llabs(x[cur]-pos);
				if(r<0)break;
				if(na[cur]>b)
				{
					op=!op;
					if(!op)R=cur,cnt[R]++;
					else L=cur,cnt[L]++;
					pos=x[cur];
				}
				else
				{
					b+=na[cur];
					na[cur]=0;pos=x[cur];
				}
				if(cur<=0||cur>n)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
