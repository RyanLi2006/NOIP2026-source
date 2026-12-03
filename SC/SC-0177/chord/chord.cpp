#include <bits/stdc++.h> 

using namespace std;

const int MAXN = 1e5+10;
const long long INF = 1e18+10;

bool is_prime[MAXN];
int primes[MAXN],prime_cnt;

void LinearSieve(int x)
{
	memset(is_prime,true,x+1);
	
	for(int i=2;i<=x;i++)
	{
		if(is_prime[x])
		{
			prime_cnt++;
			primes[prime_cnt]=i;
		}
		
		for(int j=1;j<=prime_cnt;j++)
		{
			int p=primes[j];
			
			if(i*p>x)
			{
				break;
			}
			
			is_prime[i*p]=false;
			
			if(i%p==0)
			{
				break;
			}
		}
	}
}

long long gcd(long long x,long long y)
{
	while(y)
	{
		x=x%y;
		swap(x,y);
	}
	
	return x;
}

void Solve()
{
	int a,b;
	
	cin>>a>>b;
	
	if(a<b)
	{
		swap(a,b);
	}
	
	int c=a-b;
	
	if(c==0)
	{
		cout<<a<<'\n';
		return;
	}
	
	vector<int> factors;
	
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			factors.push_back(i);
			factors.push_back(c/i);
		}
	}
	
	long long ans=INF;
	
	for(auto& d:factors)
	{
		int x=(a+d-1)/d*d-a;
		ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
	}
	
	cout<<ans<<'\n';
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c,T;
	
	cin>>c>>T;
	
	while(T--)
	{
		Solve();
	}
	
	return 0;
}