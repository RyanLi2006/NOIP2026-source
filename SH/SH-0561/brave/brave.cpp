#include<bits/stdc++.h>
#define N 500005
#define ll long long
using namespace std;
template<typename T>
inline void read(T &s)
{
	int f=1;
	char ch=getchar();
	s=0;
	while(!isdigit(ch)){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=s*10+ch-'0';
		ch=getchar();
	}
	s*=f;
}
int c,T,n,q;
ll a[N],x[N];
int nxt[N][2],cnt[N];
ll lx[N],la[N],ss[N];
int bs(ll y)
{
	int lt=1,rt=n;
	while(lt<=rt)
	{
		int mid=lt+rt>>1;
		if(x[mid]>=y)
			rt=mid-1;
		else
			lt=mid+1;
	}
	return lt;
}
int bs2(ll b,ll r)
{
	int lt=1,rt=n;
	while(lt<=rt)
	{
		int mid=lt+rt>>1;
		if(la[mid]<=b&&lx[mid]<=r)
			lt=mid+1;
		else
			rt=mid-1;
	}
	return rt;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c); read(T);
	ll b,y,r;
	if(c<=9)
	{	
		while(T--)
		{
			read(n); read(q);
			for(int i=1;i<=n;++i) read(a[i]);
			for(int i=1;i<=n;++i) read(x[i]);		
			while(q--)
			{
				read(b); read(y); read(r);
				int pos=bs(y);
				if(x[pos]-y>r){
					printf("%lld ",b);
					continue;
				}
				int op=1;
				r-=x[pos]-y;
				if(a[pos]>b)
				{
					op=0;
					cnt[pos]++;
				}
				else b+=a[pos];
				for(int i=1;i<=n;++i){
					nxt[i][1]=i+1;
					nxt[i][0]=i-1;
					cnt[i]=0;
				}
				while(1){
					if(llabs(x[nxt[pos][op]]-x[pos])>r||pos<=0||pos>n) break;
					r-=llabs(x[nxt[pos][op]]-x[pos]);
					pos=nxt[pos][op];
					if(a[pos]<=b)
					{
						b+=a[pos];
						nxt[nxt[pos][op^1]][op]=nxt[pos][op];
						nxt[nxt[pos][op]][op^1]=nxt[pos][op^1];
					}
					else
					{
						op^=1;
						if((++cnt[pos])>=2)
							break;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	else if(c>=15&&c<=17)
	{
		while(T--)
		{
			read(n); read(q);
			for(int i=1;i<=n;++i) read(a[i]);
			for(int i=1;i<=n;++i) read(x[i]);
			ll sum=0;
			x[0]=x[1]-1;
			for(int i=1;i<=n;++i)
			{
				la[i]=max(la[i-1],a[i]-sum);
				ss[i]=ss[i-1]+a[i];
				lx[i]=lx[i-1]+(x[i]-x[i-1]);	
				sum+=a[i];
			}
			while(q--)
			{
				read(b); read(y); read(r);
				if(x[0]-y>r){
					printf("%lld ",b);
					continue;
				}
				r-=x[0]-y;
				printf("%lld ",b+ss[bs2(b,r)]);
			}
			printf("\n");
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
