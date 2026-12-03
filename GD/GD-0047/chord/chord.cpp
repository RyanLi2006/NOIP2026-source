# include <cstdio>
# include <algorithm>
# define int long long
using namespace std;
int cid,T,A,B,sum;
int min(int x,int y){return x<y?x:y;}
int gcd(int x,int y)
{
	if(y==0) return x;
	else return gcd(y,x%y);
}
void does(int i)
{
	int p=(A+i-1)/i*i,q=(B+i-1)/i*i;
	sum=min(sum,p*q/i);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	for(int happy=1;happy<=T;happy++)
	{
		scanf("%lld%lld",&A,&B);
		if(A==B)
		{
			printf("%lld\n",A);
			continue;
		}
		if(A<B) swap(A,B);
		int x=A-B;
		sum=A*B;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i==0) does(i),does(x/i);
		}
		printf("%lld\n",sum);
	}
	return 0;
}
