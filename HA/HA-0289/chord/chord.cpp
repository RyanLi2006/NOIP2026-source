#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t;
int a,b;
vector<int> yin;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
void work()
{
	yin.clear();
	cin>>a>>b;
	if(a>b) swap(a,b);
	int  cha=b-a;
	if(a==b)
	{
		cout<<b<<endl;
		return ;
	}
	for(int i=1;i*i<=cha;i++)
	{
		if(cha%i==0)
		{
			yin.push_back(i);
			if(cha/i!=i)
				yin.push_back(cha/i);
		}
	}
	int minn=LLONG_MAX;
	for(auto i:yin)
	{
		int nowa=(a+i-1)/i*i;
		int nowb=(b+i-1)/i*i;
		minn=min(minn,nowa*nowb/gcd(nowa,nowb)); 
	}
	cout<<minn<<endl;
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		work();
	}
	return 0;
}
