#include <bits/stdc++.h>
//#define DEBUG
#define int long long
using namespace std; 

#ifdef DEBUG
	#define DB(...) __VA_ARGS__
#else
	#define DB(...)
#endif

int _C,_T;

int n,q,a[500010],x[500010];

int in()
{
	char c=getchar();
	while(!(('0'<=c&&c<='9')||(c=='-'))&&c!=EOF)c=getchar();
	int ng=1;
	if(c=='-')
	{
		ng=-1;
		c=getchar();
	} 
	int num=0;
	while(('0'<=c&&c<='9')&&c!=EOF)
	{
		num=(num<<1ll)+(num<<3ll)+c-'0';
		c=getchar();
	}
	return num*ng;
}

void out(int num)
{
	if(num<0)
	{
		putchar('-');
		num=-num;
	} 
	if(num>9)out(num/10);
	putchar(num%10+'0'); 
}

//int ln=0;

void scan()
{
//	scanf("%lld%lld",&n,&q);
	n=in();q=in();
//	ln++;
	for(int i=1;i<=n;i++)
	{
//		scanf("%lld",&a[i]);
		a[i]=in();
	}
//	ln++;
	for(int i=1;i<=n;i++)
	{
//		scanf("%lld",&x[i]);
		x[i]=in();
	}
//	ln++;
}

namespace solA
{

void advanceR(int &b,int &y,int &r)
{
	DB
	(
	printf("advanceR\n");
	)
	
	int nx=lower_bound(x+1,x+n+1,y)-x;
	while(1)
	{
		DB
		(
		printf("y=%lld,x[nx]=%lld,r=%lld,b=%lld\n",y,nx,r,b);
		)

		if(nx==n+1)
		{
			y+=r;
			r=0;
			break;
		}
		if(x[nx]-y>r)
		{
			y+=r;
			r=0;
			break;
		}
		r-=(x[nx]-y);
		y=x[nx];
		if(a[nx]>b)break;
		b+=a[nx];
		nx++;		
	}
}

void advanceL(int &b,int &y,int &r)
{
	DB
	(
	printf("advanceL\n");
	)
	
	int nx=upper_bound(x+1,x+n+1,y)-x-1;
	while(1)
	{
		DB
		(
		printf("y=%lld,x[nx]=%lld,r=%lld,b=%lld\n",y,nx,r,b);
		)
		
		if(nx==0)
		{
			y-=r;
			r=0;
			break;
		}
		if(y-x[nx]>r)
		{
			y-=r;
			r=0;
			break;
		}
		r-=(y-x[nx]);
		y=x[nx];
		if(a[nx]>b)break;
		b+=a[nx];
		nx--;		
	}
}

int getans(int b,int y,int r)
{
	int ll=y,rr=y;
	while(r>=0)
	{
		advanceR(b,y,r);
		DB
		(
		printf("ll=%lld,rr=%lld,y=%lld,r=%lld,b=%lld\n",ll,rr,y,r,b);
		)
		if(r==0)break;
		rr=y;
		if(rr-ll>r)
		{
			break;
		}
		y=ll;
		r-=(rr-ll);
		
		int lstb=b;
		advanceL(b,y,r);
		DB
		(
		printf("ll=%lld,rr=%lld,y=%lld,r=%lld,b=%lld\n",ll,rr,y,r,b);
		)
		if(r==0)break;
		ll=y;
		if(rr-ll>r)
		{
			break;
		}
		y=rr;
		r-=(rr-ll);
		if(b==lstb)break;
	}
	return b;
}

void solve()
{
	while(q--)
	{
		int b,y,r;
//		scanf("%lld%lld%lld",&b,&y,&r);
		b=in();y=in();r=in();
//		ln++;
//		printf("%lld ",getans(b,y,r));
		out(getans(b,y,r));putchar(' ');
	}
//	printf("\n");
	putchar('\n'); 
}
	
};

namespace solC
{

int aa[500010],sa[500010];

int lg[500010];

void initlg()
{
	lg[0]=0;
	for(int i=1;i<=n;i++)
	{
		lg[i]=lg[i-1]+((1ll<<lg[i-1])==i);
	}
	for(int i=1;i<=n;i++)
	{
		lg[i]--;
	}
}

int mx[500010][25];

void initmx()
{
	for(int i=1;i<=n;i++)
	{
		mx[i][0]=aa[i]; 
	}
	for(int j=1;j<=lg[n];j++)
	{
		for(int i=1;i+(1ll<<j)-1<=n;i++)
		{
			mx[i][j]=max(mx[i][j-1],mx[i+(1ll<<(j-1))][j-1]);
		}
	}
}

int query(int l,int r)
{
	int len=(r-l+1);
	return max(mx[l][lg[len]],mx[r-(1ll<<lg[len])+1][lg[len]]);
}

int findr(int b)
{
	int l=1,r=n;
	while((r-l)>1)
	{
		int mid=(l+r)>>1ll;
		if(query(l,mid)>b)r=mid;
		else l=mid+1;
	}
	
	DB
	(
	printf("---findr---\n");
	printf("l=%lld,a[l]=%lld\n",l,a[l]);
	printf("r=%lld,a[r]=%lld\n",r,a[r]);
	printf("--------\n");
	)
	
	if(aa[l]>b)return l;
	if(aa[r]>b)return r;
	return n+1;
}

void solve()
{
	sa[0]=0;
	for(int i=1;i<=n;i++)
	{
		sa[i]=sa[i-1]+a[i];
	} 
	for(int i=1;i<=n;i++)
	{
		aa[i]=a[i]-sa[i-1];
	}
	initlg();
	initmx();
	while(q--)
	{
		int b,y,r;
//		scanf("%lld%lld%lld",&b,&y,&r);
		b=in();y=in();r=in();
		int rb=findr(b);
		
		DB
		(
		printf("b=%lld,rb=%lld\n",b,rb);
		)
		
		if(x[rb]-y>r)
		{
			int rr=upper_bound(x+1,x+n+1,y+r)-x-1;
			out(sa[rr]+b);putchar(' ');
		} 
		else
		{
			out(sa[rb-1]+b);putchar(' ');
		}
		
		DB
		(
		printf("\n");
		)
	}
	putchar('\n');
}
	
};

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	// 102 27 80 98 3 64	
	
	scanf("%lld%lld",&_C,&_T);
//	ln++;
	while(_T--)
	{
		scan();
		if(15<=_C&&_C<=17)solC::solve();
		else solA::solve();
//		if(202-_T==153)
//		{
//			cerr<<ln<<endl;
//		}
	}
	
	return 0;
}
