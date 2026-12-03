#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e8+10;

int C, T;
int primes[N], cnt;
bool st[N];


int lca(int a, int b) {
	if (b % a != 0)
		return lca(b % a, a);
	else
		return a;
}

int lll(int a,int b)
{
	int t=lca(a,b);
	return (a*b)/t;
}

void get_p(int n) {
	for (int i = 2; i <= n; i++) 
	{
		if (!st[i])
			primes[cnt++] = i;
		for (int j = 0; primes[j] <= n / i; j++) {
			st[primes[j]*i] = 1;
			if (primes[j] % i == 0)
				break;
		}
	}
}




signed main() 
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	get_p(100000);
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)//a<=b
		{
			int t=a;
			a=b;
			b=t;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(lca(a,b)!=1)
		{
			cout<<lll(a,b)<<"\n";
			continue;
		}
		int ch=b-a;
		if(ch==1)
		{
			cout<<b*a<<"\n";
			continue;
		}
		if(ch>100000)
		{
			for(int i=0;i<cnt;i++)
			{
				if(ch%primes[i]==0)
				{
					st[ch]=1;
					break;
				}
			}	
		}
		if(!st[ch])
		{
			if(ch>=a)
			{
				int c=ch-a;
				a=ch;
				b+=c;
				cout<<lll(a,b)<<"\n";
			}
			else
			{
				int num=(b/ch+1)*ch;
				ch=num-b;
				b=num;
				a+=ch;
				cout<<lll(a,b)<<"\n";
			}
		}
		else
		{
			int num=ch;
			for(int i=2;i<=ch/2;i++)
			{
				if(i<a)continue;
				if(ch%i==0)
				{
					num=i;
					break;
				}
			}
			if(ch>=a)
			{
				ch=num-a;
				a+=ch;
				b+=ch;
				cout<<lll(a,b)<<"\n";
			}
			else
			{
				int t=0;
				t=(b/num+1)*num;
				ch=t-b;
				b=t;
				a+=ch;
				cout<<lll(a,b)<<"\n";
				
			}
			
		}
	}
	
	
	return 0;
}
