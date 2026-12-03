#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int c,t;
long long a,b;
vector<long long> y;
void solve()
{
	y.clear();
	cin >> a >> b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout << a << "\n";
		return;
	}
	if(b-a>a)
	{
	for(long long i=1;i*i<=b-a;i++)
	{
		if((b-a)%i==0)
		{
			y.push_back(i);
			if(i!=(b-a)/i)y.push_back((b-a)/i);
		}
	}
	sort(y.begin(),y.end());
	long long p=lower_bound(y.begin(),y.end(),a)-y.begin();
	cout << b+y[p]-a << "\n";
	}
	else
	{
	if(a%(b-a)==0)
	{
		cout << a*b/__gcd(a,b) << "\n";
		return;
	}
	int x=a/(b-a)*(b-a)+(b-a);
	b+=x-a;
	a=x;
	cout << a*b/__gcd(a,b) << "\n";
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		solve();
	}
	return 0;
}
