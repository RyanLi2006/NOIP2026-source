#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){if(b==0)return a;return gcd(b,a%b);}
bool isprime(long long x){if(x<=1)return 0;for(int i=2;i*i<=x;i++)if(x%i==0)return 0;return 1;}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	if(C>=0 && C<=15)
	while(T--)
	{
//		long long a,b,ans;
//		cin>>a>>b;if(a>b)swap(a,b);
//		ans=a*b/gcd(a,b);
//		for(int i=1;i<=b-a;i++)
//			for(int j=1;j<i;j++)
//			{
//				long long x=(j*b-i*a)/(i-j);
//				if((j*b-i*a)%(i-j)==0 && x>=0)
//				cout<<i<<' '<<j<<' '<<x<<'\n',ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
//			}//i(a+x)==j(b+x) (ia-jb)/(j-i)==x
		long long a,b,ans;
		cin>>a>>b;if(a>b)swap(a,b);
		ans=a*b/gcd(a,b);
		for(int x=1;x<=b-a;x++)
			ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
		cout<<ans<<'\n';
	}
	else
	while(T--)
	{
		long long a,b,ans;
		cin>>a>>b;if(a>b)swap(a,b);
		ans=a*b/gcd(a,b);
		if(a*2>b)
		{
			for(int x=1;x<=b-a;x++)
				ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
		}
		else
		for(int i=1;i*i<b-a && i*a<=b;i++)//only OK when i is the zhiyinshu b-a
		{
			if((b-a)%i!=0)continue;
//			cout<<i<<' '<<(b-(i+1)*a)/i+a<<' ';
			
			long long y=i,x=(b-(y+1)*a)/y;
			if(x>=0)ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
//			cout<<x<<' ';
			
			y=x+a,x=(b-(y+1)*a)/y;
			if(x>=0)ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);//<<':'<<x<<' '<<i+x-(b-a)<<'\n'
//			cout<<x<<'\n';
		}
		cout<<ans<<'\n';
	}
}
/*
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){if(b==0)return a;return gcd(b,a%b);}
set<int>s; 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		long long a,b,ans;
		cin>>a>>b;if(a>b)swap(a,b);
		ans=a*b/gcd(a,b);
		s.clear();
		for(int i=1;i<=b-a;i++)
			for(int j=1;j<i;j++)
			{
				long long x=(j*b-i*a)/(i-j);
				if((j*b-i*a)%(i-j)==0 && x>=0)
				s.insert(x),cout<<i<<' '<<j<<' '<<x<<'\n',ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}//i(a+x)==j(b+x) (ia-jb)/(j-i)==x
		cout<<'-'<<ans<<' '<<s.size()<<'\n';
	}
}
*/ 
//11:25 rewrite
/*chord2.cpp
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){if(b==0)return a;return gcd(b,a%b);}
int main()
{
	cout<<10899998910/99999990<<' '<<10999998900/99999990<<' '<<gcd(10899998910,10999998900);
//	cout<<gcd(900000001LL+9999998909,999999991LL+9999998909);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		long long a,b,ans;
		cin>>a>>b;if(a>b)swap(a,b);
		ans=a*b/gcd(a,b);
		
		for(int i=1;i*i<=b-a && i*a<=b ;i++)//only OK when i is the zhiyinshu b-a
		{
			if((b-a)%i!=0)continue;
			cout<<i<<' '<<(b-(i+1)*a)/i+a<<' ';
			
			long long y=i,x=(b-(y+1)*a)/y;
			if(x>=0)ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
			cout<<x<<' ';
			
			y=x+a,x=(b-(y+1)*a)/y;
			if(x>=0)ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);//<<':'<<x<<' '<<i+x-(b-a)<<'\n'
			cout<<x<<'\n';
		}
		cout<<ans<<'\n'<<'\n';
	}
}
*/

//9:23 O(at) is ok
//9:23 O(b/a*t) is ok
//10:04 to difficult
//10:10 solved?
//            ___
//10:20 OK O(Va-b t)
//10:30 hacked on test6
//gcd(a,b)== ab yinshu
//11:18 maybe i cant slove it
/*chord.in
0 7
5 11
8 3
4 13
2 1000000000
2 999999999
2 1000000003
1111 999991111
*/

/*chord1.cpp
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		long long a,b,x=0,ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
//		cout<<gcd(a,b)<<' '
//		<<a*b/gcd(a,b)<<' '
//		<<(b-2*a)<<' '
//		<<(b-3*a)/2<<' '
//		<<(b-3*a)%2<<'\n';
		for(int i=2;;i++)
		{
			if((b-i*a)%(i-1)!=0 || (b-i*a)/(i-1)<=0){cout<<ans<<' '<<i<<'\n';break;}//(a+x)*(b+x)/gcd(a+x,b+x)
//			else x=(b-i*a)/(i-1);
			else ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
		}
	}
}
//8:34 big#Surprise@26
//8:40 ((a+x)*(b+x)/gcd(a+x,b+x))min long long is in need
//8:45 ((ab+(a+b)x+x^2)/gcd(a+x,b+x))min
//8:54 i(a+x)=b+x ia+ix=b+x x=(b-ia)/(i-1)
//9:07 ac 1,wa on chord2
*/

