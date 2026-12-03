#include<bits/stdc++.h>
#include<chrono>
#define int long long
#define ms microseconds
#define pb push_back
#define mp make_pair
#define fi first
#define se second
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"Cost="<<GetTime()<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
int gcd(int a,int b){if(!b) return a;return gcd(b,a%b);}
bool check(int x)
{
	int i,j;
	for(i=2;i*i<=x;i++) 
		if(x%i==0) return 0;
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read(),i,j;
	while(t--)
	{
		int a=read(),b=read(),ans=1e18;
		if(a<b) swap(a,b);
//		print
		if(t<=1e4)
		{
			for(i=0;i<=a-b;i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			printf("%lld\n",ans);continue;
		}
		else if(a%b==0) {printf("%lld\n",a);continue;}
		else if(a%t==0&&b%t==0){printf("%lld\n",a*b/gcd(a,b));continue;}
		else if(check(t))
		{
			int x=t-(b%t);
			printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
			continue;
		}
		else 
		{
				int x=2*t-b;
				printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
				continue;
		}
	}

	return 0;
//	fclose(stdin);
//	fclose(stdout);
}
/*
0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
