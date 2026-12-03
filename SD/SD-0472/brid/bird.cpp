#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=pow(2,63)-1;
bool check(int m)
{
	for(int i=2;i*i<=m;i++)
		if(m%i==0) return 0;
	return 1;
}
int lc(int a,int b)
{
	if(b>a) swap(a,b);
	int c;
	if(a%b==0||b%a==0)
	{
		return min(a,b);
	}
	while(b!=0)
	{
		c=a%b;
		b=a/b;
		a=c;
	}
	if(a==0) return 1;
	return a; 
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int cha=abs(a-b);
		int cnta=0,cntb=0;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(cha==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		while(cha*cnta<=a)
			cnta++;
		while(cha*cntb<=b)
			cntb++;
		cha=cha*cnta-a;
	//	cout<<cha<<' ';
		int minx=inf;
		int c=a,d=b;
	//	cout<<"---\n";
		for(int i=0;i<=cha;i++)
		{
			a=c+i;
			b=d+i;
			int l=__gcd(a,b);
		//	cout<<l<<' ';
			int na=l*(a/l)*(b/l);
			minx=min(minx,na);
		}
		cout<<minx<<'\n';
	}
 	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000




8：30进入车辆（
8：31 666考数学 
8：32真的假的，我数学一大坨 
8：56没想出来
9：03注意到|a-b|*一个数-a==|a-b|*一个数-b 
9：43 我丢不想了直接暴力枚举 
11:17真的假的过阳历了 完了第五个美国
 
*/








