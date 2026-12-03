#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e9;


int c ,t ;
int a,b,m ;
long long  ans;
int g[1000000] , tot;

long long  gcd(long long  x ,long long  y)
{
	if(!y)return x;
	return gcd(y , x%y);
}

long long lnm(long long x,long long y)
{
	return (x*y)/gcd(x,y);
}

int readi()
{
	int res=0;
	char ch;
	while((ch=getchar())<'0'||ch>'9');
	while(ch>='0'&&ch<='9')res=(res<<3)+(res<<1)+ch-'0' , ch=getchar();
	return res;
}

bool checkprime(int x)
{
	for(int i=1;i<=tot;i++)
	{
		if(x%g[i]==0)return false;
	}
	return true;
}

int main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	c=readi() , t=readi();
	while(t--)
	{
		tot=0;
		a=readi() , b=readi();
		if(a>b)swap(a,b);
		m=b-a;
		if(!m){cout<<a<<'\n';continue;}
		
		if(c>=16&&c<=18)g[++tot]=m;
		else
		{
		for(int i=2;i<=m;i++)
			if(!(m%i))
				/*if(checkprime(i))*/g[++tot]=i;
		}
		
		
		/*for(int i=0,j=2;j<=m;i++)
		{
			j=prime[i];
			if(!(m%j))g[++tot] = j;
		}*/
		ans=(long long)a*b;
		for(int i=1;i<=tot;i++)
		{
			int ax=b/g[i];
			if(ax*g[i]<b)ax++;
			long long  ar=ax*g[i];
			long long  x=ar-b;
			long long  al=a+x;
			long long nans=lnm(ar,al);
			ans=min(ans , nans);
		}
		cout<<ans<<'\n';
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
