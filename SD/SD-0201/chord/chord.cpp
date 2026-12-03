#include<bits/stdc++.h>
#define LL long long
#define LOCAL
using namespace std;
int l,t;
LL a,b,ans;
LL rd()
{
	LL s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(LL x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
LL gcd(LL a,LL b)
{
	if(b==0)return a;
	else return gcd(b,a%b);
}
int main()
{
	#ifdef LOCAL 
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
	#endif
	l=rd();t=rd();
	while(t--)
	{
		a=rd();b=rd();
		if(a>b)swap(a,b);
		LL c=b-a;
		if(c==0)
		{
			wt(a);puts("");
			continue;
		}
		if(c==a)
		{
			ans=b;
		}
		else if(c<a)
		{
			if(a%c==0)
			{
				ans=a/gcd(a,b)*b;
			}
			else
			{
				LL d=a/c;
				LL aa=c*(d+1);
				ans=aa/gcd(aa,b+aa-a)*(b+aa-a);
			}
		}
		else
		{
			if(c%a==0)
			{
				ans=a/gcd(a,b)*b;
			}
			else
			{
				LL aa=0,cp=2e18;
				for(LL i=1;i*i<=c;i++)
				{
					if(c%i==0)
					{
						if(i>=a)
						{
							if(i-a<cp)
							{
								cp=i-a;
								aa=i;
							}
						}
						LL tmp=c/i;
						if(tmp>=a)
						{
							if(tmp-a<cp)
							{
								cp=tmp-a;
								aa=tmp;
							}
						}
					}
				}
				if(aa==0)aa=c;
				ans=aa/gcd(aa,b+aa-a)*(b+aa-a);
			}
		}
		wt(ans);puts("");
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif
	return 0;
} 
