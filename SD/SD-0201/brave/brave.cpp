#include<bits/stdc++.h>
#define LL long long
#define LOCAL
using namespace std;
const int N=5e5+10; 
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
int c,t;
int n,q;
int a[N],x[N],dea[N];
LL sum[N];
LL b,y,r;
int fnd(int y,LL r,int d)
{
//	cout<<y<<" "<<r<<" "<<d<<endl;
	int res=-1;
	for(int i=1;i<=n;i++)
	{
		if(dea[i]||(d==1&&x[i]<=y)||(d==-1&&x[i]>=y))
		{
//			cout<<"haha:"<<i<<endl;
			continue;
		}
//		cout<<i<<endl;
		if(abs(y-x[i])<=r)
		{
			if(d=-1)res=i;
			else return i;
		}
	}
	return res;
}
void sol_1()
{
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
//			cout<<x[i]<<endl;
			dea[i]=0;
		}
		b=rd();y=rd();r=rd();
		int d=1,p=fnd(y,r,d);
		int f1=0,f2=0;
		while(p!=-1)
		{
//			cout<<p<<endl;
			r-=abs(y-x[p]);
			y=x[p];
			if(b>=a[p])
			{
				dea[p]=1;
				b+=a[p];
				f1=0,f2=0;
			}
			else
			{
				if(f1)f2=1;
				else f1=1;
				d=-d;
			}
			if(f1&&f2)break;
			p=fnd(y,r,d);
		}
		wt(b);
		if(q>=1)putchar(' ');
	}
	puts("");
}
void sol_2()
{
	LL max_a=0;
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
//			cout<<x[i]<<endl;
			max_a=max(max_a,1LL*a[i]);
			dea[i]=0;
		}
		b=rd();y=rd();r=rd();
		int d=1,p=fnd(y,r,d);
		int f1=0,f2=0,f3=0;
		while(p!=-1)
		{
//			cout<<p<<endl;
			r-=abs(y-x[p]);
			y=x[p];
			if(b>=a[p])
			{
				dea[p]=1;
				b+=a[p];
				f1=0,f2=0;
			}
			else
			{
				if(f1)f2=1;
				else f1=1;
				d=-d;
			}
			if(f1&&f2)break;
			if(b>=max_a)
			{
				f3=1;
				break;
			}
			p=fnd(y,r,d);
		}
		if(f3)
		{
			if(d==1)
			{
				int l=1,r=n;
				while(l<r)
				{
					int mid=(l+r)>>1;
					if(x[mid]>y&&dea[mid]==0)r=mid;
					else l=mid+1;
				}
				int L=l,R=n;
				while(L<R)
				{
					int mid=(L+R+1)>>1;
					if(x[mid]-y<=r)L=mid;
					else R=mid-1;
				}
				b+=sum[R]-sum[r-1];
			}
			else
			{
				int l=1,r=n;
				while(l<r)
				{
					int mid=(l+r+1)>>1;
					if(x[mid]<y&&dea[mid]==0)l=mid;
					else r=mid-1;
				}
				int L=1,R=r;
				while(L<R)
				{
					int mid=(L+R)>>1;
					if(y-x[mid]<=r)R=mid;
					else L=mid+1;
				}
				b+=sum[r]-sum[R-1];
			}
		}
		wt(b);
		if(q>=1)putchar(' ');
	}
	puts("");
}
int main()
{
	#ifdef LOCAL 
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
	#endif
	c=rd();t=rd();
	while(t--)
	{
		n=rd();q=rd();
		for(int i=1;i<=n;i++)
		{
			a[i]=rd();
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=rd();	
		} 
		if(c>=10&&c<=12)sol_2();
		else sol_1();
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif
	return 0;
} 
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
