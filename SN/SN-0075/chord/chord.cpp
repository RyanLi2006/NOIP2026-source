#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
int C,T;
ull a,b;
vector<ll>q;
void f(ull x)
{
	while(x&&!(x&1))q.push_back(2),x>>=1;
	ll m=3;
	while(x!=1&&m*m<=x)
	{
		while(x%m==0)
		{
			x/=m;
			q.push_back(m);
		}
		m+=2;
	}
	if(x!=1)q.push_back(x);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ull c=b-a;
		if(a<=c)
		{
			if(c%a==0)
			{
				cout<<b<<"\n";
				continue;
			}
			f(c);
			ull mod=1e18,cur;
//			cout<<"len:"<<q.size()<<"\n";
			for(int i=1;i<(1<<q.size());i++)
			{
				cur=1;
				for(int j=0;j<q.size();j++)
				{
					if(!(i>>j))break;
					cur*=((i>>j)&1)?q[j]:1;
				}
				if(cur<a)continue;
				mod=min(mod,cur);
			}
//			cout<<"mod_"<<mod<<"\n";
			cout<<b-a+mod<<"\n";
//			else cout<<c*2<<"\n";
			q.clear();
		}else
		{
			cout<<((a+c-1)/c)*((b+c-1)/c)*c<<"\n";
		}
	}
	return 0;
}

