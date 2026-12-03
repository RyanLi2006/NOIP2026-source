#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int C,T;
ll ans,ansd;

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000
*/
/*
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000
*/
/*
0 1
900001 999991

10998900
*/

inline int  read();
inline int  gcd(int x,int y);

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int a,b,h;
	scanf ("%d %d",&C,&T);
	
	while (T-->0)
	{
		a=read(),b=read(),ans=1ll*a*b/gcd(a,b);
		if (a>b)
			swap(a,b);//a<b
		h=b-a;
		
		if (h>0)
		{
			for (int i=a/h;1ll*i*h<=b;i++)
				if (i*h>=a)
					ans=min(ans,1ll*(i*h)*(h+i*h)/gcd(i*h,h+i*h));
		}
		for (int i=1;1ll*i*i<=h;i++)
		{
			int j=h/i;
//			if (1ll*j*i!=h)
//				continue;
			
			if (h+i>=b and i>=a)
				ans=min(ans,1ll*(h+i)*i/gcd(h+i,i));
			if (h+j>=b and j>=a)
				ans=min(ans,1ll*(h+j)*j/gcd(h+j,j));
		}
		
//		for (int i=1;i<=b;i++)
//		{
//			if (h+i>=b and i>=a)
//			{
//				if (ans>1ll*(h+i)*i/gcd(h+i,i))
//					ans=min(ans,1ll*(h+i)*i/gcd(h+i,i)),ansd=i;
//			}
//		}
		
		printf ("%lld\n",ans);
	}
	
	return 0;
}

inline int  read()
{
	int o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

inline int  gcd(int x,int y)
{
	if (x==y)
		return x;
	if (x>y)
		swap(x,y);//x<y
	if (x==1)
		return 1;
	if (x==0)
		return 1;
	if (y%x==0)
		return x;
	
	return gcd(y%x,x);
}
