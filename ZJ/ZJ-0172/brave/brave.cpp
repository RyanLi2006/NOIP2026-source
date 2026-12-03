#include <bits/stdc++.h>

using namespace std;

#define int long long 
#define gc() getchar()
#define pc(x) putchar(x)

int read()
{
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-f;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

void write(int x)
{
	if(x<0) {pc('-');}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

void print(int x)
{
	write(x);
	pc('\n');
	return ;
}

int c,T;
int n,q;
struct node {int t,gj;}s[600010];


void solve()
{
	n=read();q=read();
	for(int i=1;i<=n;i++)
	{
		s[i].gj=read();
	}
	for(int i=1;i<=n;i++)
	{
		s[i].t=read();
	}
	while(q--)
	{
		int b=read(),y=read(),t=read();
		int l=-1,r=-1,op=1;//op direct
		for(int i=1;i<=n;i++)
		{
			if(y<s[i].t) {r=i;l=r-1;break;}
		}
		if(r==-1) {write(b);pc(' ');continue;}
		while(t>0)
		{
			if(s[r].gj>b&&s[l].gj>b) {break;}
			if(op==1) 
			{
				if(r>n) {break;}
				t-=(s[r].t-y);
				y=s[r].t;
				if(t<0) {break;}
				if(s[r].gj<=b) {b+=s[r].gj;r++;}
				else {op=0;}				
			}
			else 
			{
				if(l<1) {break;}
				t-=(y-s[l].t);
				y=s[l].t;
				if(t<0) {break;}
				if(s[l].gj<=b) {b+=s[l].gj;l--;}
				else {op=1;}				
			}
		}
		write(b);pc(' ');
	}
	pc('\n');
	return ;
}

int arr1[600010];
int arr2[600010];

int get_r(int x)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(s[mid].t<x) {l=mid+1;}
		else {r=mid-1;ans=mid;}
	}
	return ans;
}


int get_i(int b)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(arr2[mid]>b) {r=mid-1;}
		else {ans=mid;l=mid+1;}
		
	}
	return ans;
}

int get_j(int St)
{
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(s[mid].t>St) {r=mid-1;}
		else {ans=mid;l=mid+1;}
	}
	return ans;
}

void solveB()
{
	n=read();q=read();
	for(int i=1;i<=n;i++)
	{
		s[i].gj=read();
	}
	for(int i=1;i<=n;i++)
	{
		s[i].t=read();
	}
	for(int i=1;i<=n;i++)
	{
		arr1[i]=arr1[i-1]+s[i].gj;
	}
	while(q--)
	{
		int b=read(),y=read(),t=read();
		int stb=b;
		int r=get_r(y);
		int l=r-1;
		int op=1;
		if(r==0) {write(b);pc(' ');continue;}
		while(t>0)
		{
			if(b>=30)
			{
				if(op==1)
				{
					int gtj=get_j(y+t);
					b=stb+arr1[max(r-1,gtj)]-arr1[l];
				}
				else
				{
					int gtj=get_j(y-t-1);
					b=stb+arr1[r-1]-arr1[min(l,gtj)];
				}
				break;
			}
			if(s[r].gj>b&&s[l].gj>b) {break;}
			if(op==1) 
			{
				t-=abs(s[r].t-y);
				y=s[r].t;
				if(t<0) {break;}
				if(s[r].gj<=b) {b+=s[r].gj;r++;}
				else {op=0;}
				if(r>n) {break;}				
			}
			else 
			{
				t-=abs(y-s[l].t);
				y=s[l].t;
				if(t<0) {break;}
				if(s[l].gj<=b) {b+=s[l].gj;l--;}
				else {op=1;}
				if(l<1) {break;}				
			}
		}
		write(b);pc(' ');
	}
	pc('\n');
	return ;
}




void solveC()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		s[i].gj=read();
	}
	for(int i=1;i<=n;i++)
	{
		s[i].t=read();
	}
	for(int i=1;i<=n;i++)
	{
		arr1[i]=arr1[i-1]+s[i].gj;
	}
	for(int i=1;i<=n;i++)
	{
		arr2[i]=max(2*s[i].gj-arr1[i],arr2[i-1]);
	}
	while(q--)
	{
		int b=read(),y=read(),t=read();
		if(b<s[1].gj||y+t<s[1].t) {write(b);pc(' ');continue;}
		int gti=get_i(b);
		if(s[gti].t-y<=t) {write(arr1[gti]+b);pc(' ');continue;}
		else 
		{
			int gtj=get_j(y+t);
			write(arr1[gtj]+b);pc(' ');continue;
		}
	}
	pc('\n');
	return ;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		if(c<=9) {solve();continue;}
		else if(c<=12) {solveB();continue;}
		else if(c>=15&&c<=17) {solveC();continue;}
	}
	
	
	return 0;
}

//60pts
