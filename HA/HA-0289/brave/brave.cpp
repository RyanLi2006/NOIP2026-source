#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int read()
{
	int res=0,t=1;
	char c=getchar();
	while(c>'9'||c<'0') 
	{
		if(c=='-') t=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		res=res*10+c-'0';
		c=getchar();
	}
	return res*t;
}
char chr[20];
int write(int x)
{
	if(x<0) 
	{
		putchar('-');
		x*=-1;
	}
	int tot=0;
	while(x>0)
	{
		int nxt=x/10;
		chr[++tot]=char(x-nxt*10+'0');
		x/=10;
	}
	for(int i=tot;i>=1;i--)
		putchar(chr[i]);
}
int C,t;
int n,q;
int a[N],x[N];
vector<pair<int,int>> num;
int askr(int now,int l,int r)
{
	if(l>r) return -1;
	int L=l,R=r;
	while(L+1<R)
	{
		int mid=(L+R)/2;
		if(num[mid].first>now) R=mid;
		else L=mid;
	}
	if(num[L].first>now) return L;
	if(num[R].first>now) return R;
	return -1;
}
int askl(int now,int l,int r)
{
	if(l>r) return -1;
	int L=l,R=r;
	while(L+1<R)
	{
		int mid=(L+R)/2;
		if(num[mid].first<now)  L=mid;
		else R=mid;
	}
	if(num[R].first<now) return R;
	if(num[L].first<now) return L;
	return -1;
	
}
void work()
{
	n=read();
	q=read();
	for(int i=1;i<=n;i++) 
		a[i]=read();
	for(int i=1;i<=n;i++) 
		x[i]=read();
	num.clear();
	for(int i=1;i<=n;i++)
		num.push_back({x[i],a[i]}); 
	while(q--)
	{
		int y;
		int r,b;
		b=read();
		y=read();
		r=read();
		int flag=1,now=y;
		int minn=num.size()-1,maxx=0;
		while(r>0)
		{
			if(flag==1)
			{
				int nxt=askr(now,maxx,num.size()-1);
				if(nxt==-1)
					break;
				else 
				{
					if(num[nxt].first-now<=r)
					{
						if(b>=num[nxt].second) 
						{
							r-=num[nxt].first-now;
							b+=num[nxt].second;
							now=num[nxt].first;
							maxx=max(maxx,nxt+1);
							minn=min(minn,nxt-1);
						}
						else 
						{
							r-=num[nxt].first-now;
							now=num[nxt].first;
							flag=0;
							maxx=max(maxx,nxt);
							minn=min(minn,nxt);
							int lst=askl(now,0,minn);
							if(lst==-1) break;
							else 
							{
								if(now-num[lst].first>r) break;
								else 
									if(b<num[lst].second) break;
							}
						}
					}
					else 
						break;
				}
			}
			else 
			{
				int lst=askl(now,0,minn);
				if(lst==-1) break;
				else
				{
					if(now-num[lst].first<=r)
					{
						if(b>=num[lst].second)
						{
							r-=now-num[lst].first;
							b+=num[lst].second;
							now=num[lst].first;
							maxx=max(maxx,lst+1);
							minn=min(minn,lst-1);
						}
						else 
						{
							r-=now-num[lst].first;
							now=num[lst].first;
							flag=1;
							maxx=max(maxx,lst);
							minn=min(minn,lst);
							int nxt=askl(now,maxx,num.size()-1);
							if(nxt==-1) break;
							else 
							{
								if(num[nxt].first-now>r) break;
								else 
									if(b<num[nxt].second) break;
							}
						}
					}
					else break;
				}
			}
		}
		write(b);
		putchar(' ');
	 } 
	putchar('\n');
}
signed main()
{
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	t=read();
	while(t--)
	{
		work();
	}
	return 0;
}
