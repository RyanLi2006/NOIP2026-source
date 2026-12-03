#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
vector<long long> Fac;
//long long Gcd(long long x,long long y)
//{
//	if(x==0) return y;
//	if(y==0) return x;
//	if(x%y==0) return y;
//	return Gcd(y,x%y);
//}
void find_fac(long long k)
{
	Fac.clear();
	for(long long I=1;I*I<=k;I++)
	{
		if(k%I==0)
		{
			Fac.push_back(I);
			if(I*I!=k) Fac.push_back(k/I);
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int asdf,T;
	cin>>asdf>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		find_fac(b-a);
		ans=LONG_LONG_MAX;
		for(int I=0;I<Fac.size();I++)
		{
			long long a_,b_;
			if(a%Fac[I]==0) a_=a;
			else a_=(a+Fac[I])/Fac[I]*Fac[I];
			if(b%Fac[I]==0) b_=b;
			else b_=(b+Fac[I])/Fac[I]*Fac[I];
			ans=min(ans,a_*b_/Fac[I]);
		}
//		for(int I=0;I<Fac.size();I++) cout<<Fac[I]<<' ';
//		cout<<endl;
		cout<<ans<<'\n';
	}
	
	return 0;
}
