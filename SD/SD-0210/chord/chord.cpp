#include<stdio.h>
int p[3401],pc,pr;
char notp[31624];
int cnt[3401];
long long d[100000],dc;
long long min(long long a,long long b)
{
	return a<b?a:b;
}
void prime()
{
	int i,j;
	0[notp]=1;
	1[notp]=1;
	for(i=2;i<31624;++i)
	{
		if(i[notp])
		{
			continue;
		}
		for(j=i*2;j<31624;j+=i)
		{
			j[notp]=1;
		}
		p[pc++]=i;
	}
}
void split(int x)
{
	int i;
	for(i=0;i<pc;++i)
	{
		i[cnt]=0;
	}
	for(i=0;i<pc;++i)
	{
		while(x%p[i]==0)
		{
			i[cnt]++;
			x/=p[i];
		}
	}
	pr=x;
}
void getd()
{
	dc=1;
	d[0]=1;
	int i,j,k,r;
	for(i=0;i<pc;++i)
	{
		r=1;
		for(j=1;j<=i[cnt];++j)
		{
			r*=p[i];
			for(k=0;k<dc;++k)
			{
				d[j*dc+k]=d[k]*r;
			}
		}
		dc*=cnt[i]+1;
	}
	if(pr!=1)
	{
		for(i=0;i<dc;++i)
		{
			d[dc+i]=d[i]*pr;
		}
		dc*=2;
	}
}
char cmp(int a,int b)
{
	return a>b;
}
void func()
{
	int a,b,delta,i,x;
	long long m;
	scanf("%d%d",&a,&b);
	if(a<b)
	{
		x=a;
		a=b;
		b=x;
	}
	if(a==b)
	{
		printf("%d\n",a);
		return;
	}
	delta=(a-b>0?a-b:b-a);
	split(delta);
	getd();
	m=1e18;
	for(i=0;i<dc;++i)
	{
		x=(d[i]-a%d[i])%d[i];
		m=min(m,(long long)(a+x)*(b+x)/d[i]);
	}
	printf("%lld\n",m);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int n,i;
	scanf("%*d%d",&n);
	prime();
	for(i=0;i<n;++i)
	{
		func();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
