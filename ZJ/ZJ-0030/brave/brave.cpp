#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
int c,T;
int n,q;
ll a[N],x[N],sum[N];
ll b,y,r;
ll pos,lpos,rpos;
int cnt,op;
void read(int &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
void read(ll &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
bool check(ll y,int pos)
{
	if(abs(y-x[pos])>r) return 0;
	return b>=a[pos];
}
void solve1()
{
	for(;q;q--)
	{
		read(b);read(y);read(r);
		pos=lower_bound(x+1,x+n+1,y)-x;
//		cout<<pos<<'\n';//======================
		lpos=pos-1,rpos=pos;
		cnt=op=0;//op:0->right,1->left
		while(r&&cnt<n)
		{
			if(pos<1||pos>n) break;
			if(!check(y,pos))
			{
				if(abs(y-x[pos])>r) break;
				r-=abs(y-x[pos]);y=x[pos];
				op^=1;
				if(op) pos=lpos;
				else pos=rpos;
				if(pos<1||pos>n||!check(y,pos)) break;
			}
			b+=a[pos];
			r-=abs(y-x[pos]),y=x[pos];
			if(op) pos--,lpos--;
			else pos++,rpos++;
			cnt++;
		}
		cout<<b<<' ';
	}
}
int find1(int pos)
{
	int L=pos,R=n,mid,ans;
	while(L<=R)
	{
		mid=(L+R)>>1;
		if(x[mid]-y>r) R=mid-1;
		else L=mid+1,ans=mid;
	}
	return ans;
}
int find2(int pos)
{
	int L=1,R=pos,mid,ans;
	while(L<=R)
	{
		mid=(L+R)>>1;
		if(y-x[mid]>r) L=mid+1;
		else R=mid-1,ans=mid;
	}
	return ans;
}
void solveB()
{
	for(;q;q--)
	{
		read(b);read(y);read(r);
		pos=lower_bound(x+1,x+n+1,y)-x;
		lpos=pos-1,rpos=pos;
		cnt=op=0;//op:0->right,1->left
		while(r&&cnt<n)
		{
			if(pos<1||pos>n) break;
			if(!check(y,pos))
			{
				if(abs(y-x[pos])>r) break;
				r-=abs(y-x[pos]);y=x[pos];
				op^=1;
				if(op) pos=lpos;
				else pos=rpos;
				if(pos<1||pos>n||!check(y,pos)) break;
			}
			b+=a[pos];
			r-=abs(y-x[pos]),y=x[pos];
			if(b>30)
			{
				if(op)
				{
					int npos=find2(pos);
					b+=sum[pos-1]-sum[npos-1];
				}
				else
				{
					int npos=find1(pos);
					b+=sum[npos]-sum[pos];
				}
				break;
			}
			if(op) pos--,lpos--;
			else pos++,rpos++;
			cnt++;
		}
		cout<<b<<' ';
	}
}
ll mn[N];
int find()
{
	int L=1,R=n,mid,ans=0;
	while(L<=R)
	{
		mid=(L+R)>>1;
		if(x[mid]-y>r) R=mid-1;
		else L=mid+1,ans=mid;
	}
	return ans;
}
void solveC()
{
	for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-sum[i-1]);
	for(;q;q--)
	{
		read(b);read(y);read(r);
		int L=1,R=find(),mid;
		pos=0;
		while(L<=R)
		{
			mid=(L+R)>>1;
			if(b<mn[mid]) R=mid-1;
			else L=mid+1,pos=mid;
		}
		cout<<b+sum[pos]<<' ';
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(T);
	for(;T;T--)
	{
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		if(c<=9) solve1();
		else if(c>=10&&c<=12) solveB();
		else if(c>=15&&c<=17) solveC();
		putchar('\n');
	}
	return 0;
}