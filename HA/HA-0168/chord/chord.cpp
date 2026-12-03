#include<bits/stdc++.h>
using namespace std;
long long c,T;
long long a,b,d;
const int qwe=5e7+2;
const int MX=1e9+5;
long long yin[qwe],p[qwe],pri[qwe],psize,cz[qwe];
long long ans;
void ispri()
{
	for(long long i=1;i*i<=MX;i++)
	{
		p[i]=1;
	}
	p[1]=0;
	psize=0;
	for(long long i=2;i*i<=MX;i++)
	{
		if(p[i]==1)
		{
			for(long long j=i+i;j*j<=MX;j+=i)
			{
				p[j]=0;
			}
		}
	}
	for(long long i=1;i*i<=MX;i++)
	{
		if(p[i])
		{
			psize++;
			pri[psize]=i;
		}
	}
	return;
}
void fen(long long x)
{
	if(x==0||x==1)
	{
		return;
	}
	long long cnt=0;
	for(long long i=1;i<qwe;i++)
	{
		cz[i]=0;
	}
	for(long long i=1;i<=psize;i++)
	{
		if(x==1)break;
		while(x%pri[i]==0)
		{
			cz[pri[i]]=1;
			x=x/pri[i];
		}
	}
 } 
long long gcd(long long a,long long b)
{
	if(b==0)return a;
	else gcd(b,a%b);
}
long long zxgbs(long long a,long long b)
{
	long long ggg=gcd(a,b);
	return ggg*a/ggg*b/ggg;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	ispri();//质数筛 
	for(long long i=1;i<=T;i++)
	{
		for(long long i=1;i*i<=MX;i++)
		{
			yin[i]=0;
		}
		cin>>a>>b;
		d=abs(a-b);
		fen(d);//分解质因数 
		if(d==0)
		{
			cout<<a<<endl;
			continue;
		}
		else if(a==1||b==1||d==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(cz[a]||cz[b]||a%d==0||b%d==0||d%a==0||d%b==0)//判断是否质因数 
		{
			cout<<zxgbs(a,b)<<endl;//计算最小公倍数 
			continue;
		}
		else{
			long long cnt=1;
			while(1)
			{
				long long na=a+cnt,nb=b+cnt;
				if(cz[na]||cz[nb]||na%d==0||nb%d==0||d%na==0||d%nb==0)
				{
					cout<<zxgbs(na,nb)<<endl;
					break;
				}
				cnt++;
			}
		}
	}
	return 0;
 } 
