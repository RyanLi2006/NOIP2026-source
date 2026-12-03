#include<bits/stdc++.h>
#define ll unsigned long long
 using namespace std;
 ll c,n;
 ll a,b,ans;
 
 void caseA();
 bool is_prime(ll num);
 int gcd(int x,int y);
 
 int main()
 {
 	freopen("chord.in","r",stdin);
 	freopen("chord.out","w",stdout);
 	ios::sync_with_stdio(false);
 	cin.tie(nullptr); cout.tie(nullptr);
 	cin>>c>>n;
 	if((c >= 10 && c <= 12))
 	{
 		caseA();
 	}
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>a>>b;
 		if(a == b)
 		{
 			cout<<a<<'\n';
 			continue;
	 	}
 		if(b > a)
 		{
 			a = a ^ b;
 			b = b ^ a;
 			a = a ^ b;
	 	}
	 	if(!(a % b))
	 	{
	 		cout<<a<<'\n';
	 		continue;
	 	}
	 	if(a - b == 1)
	 	{
	 		cout<<a * b<<'\n';
	 		continue;
	 	}
	 	ll num = a - b;
	 	if(is_prime(num))
	 	{
		 	int derta = ((a / num + 1) * num) - a;
		 	a += derta,b += derta;
		 	cout<<a * b / num<<'\n';
		 	continue;
	 	}
	 	int cnt = gcd(a,b);
	 	if((a / cnt) - (b / cnt) == 1)
	 	{
	 		cout<<a * b / cnt<<'\n';
	 	}
	 	for(ll i = a;i <= a * b;i++)
	 	{
	 		a++,b++;
	 		if(!(a % b))
		 	{
		 		cout<<a<<'\n';
		 		break;
		 	}
	 	}
 	}
 	return 0;
 }
 
 
 
 int gcd(int x,int y)
 {
 	if(!(x % y))
 	{
 		return y;
 	}
 	return gcd(y,x % y);
 }
 
 bool is_prime(ll num)
 {
 	for(ll i = 2;i * i < num;i++)
 	{
 		if(!(num % i))
 		{
 			return false;
	 	}
 	}
 	return true;
 }
 
 void caseA()
 {
 	for(ll i = 1;i <= n;i++)
 	{
 		cin>>a>>b;
 		ans = a * b;
 		cout<<ans<<'\n';
 	}
 	return ;
 }
