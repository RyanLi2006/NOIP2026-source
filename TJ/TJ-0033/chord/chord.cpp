#include<bits/stdc++.h>
using namespace std;
int p,q,r,a[15],b[15];
long long n,m,s;
int IsPrime(int x){
	int y=sqrtl(x);
	for(int i=2;i<=y;i++)
		if(x%i==0)return i;
	return 1;
}
long long gcd(long long x,long long y){
	if(!y)return x;
	return gcd(y,x%y);
}
void dfs(int x,long long y){
	if(y>=s)return;
	if(y>=m)
	{
		s=y;
		return;
	}
	if(x>q)return;
	dfs(x+1,y);
	for(int i=1;i<=b[x];i++)
	{
		y*=a[x];
		if(y>=s)return;
		dfs(x+1,y);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&r,&r);
	for(int i=1;i<=r;i++)
	{
		scanf("%lld%lld",&n,&m);
		if(n<m)swap(n,m);
		if(n%m==0)
		{
			printf("%lld\n",n);
			continue;
		}
		if(n==m+1)
		{
			s=n*m;
			printf("%lld\n",s);
			continue;
		}
		p=n-m;
		q=0;
		while(1)
		{
			a[++q]=IsPrime(p);
			p/=a[q];
			b[q]=1;
			if(a[q]==a[q-1])
			{
				q--;
				b[q]++;
			}
			if(a[q]==1)
			{
				a[q]=p;
				if(a[q]==a[q-1])
				{
					q--;
					b[q]++;
				}
				break;
			}
		}
		p=n-m;
		if(m>p)
		{
			s=p-m%p;
			m+=s;
			n+=s;
			s=n*m/gcd(n,m);
			printf("%lld\n",s);
			for(int j=1;j<=q+1;j++)
			{
				a[j]=0;
				b[j]=0;
			}
			continue;
		}
		s=1e9;
		dfs(1,1);
		n=s+p;
		printf("%lld\n",n);
		for(int j=1;j<=q+1;j++)
		{
			a[j]=0;
			b[j]=0;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
