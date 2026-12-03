#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=0;

int c,t,a,b;
ll ans;

void work();
void output();
void init()
{

}



void input()
{
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		work();
		output();
	}
}

ll f(int a,int b)
{
	if (a==b) return a;
	vector<int> p;
	//(a+x)(b+x)/gcd(a+x,b-a)
	for (int i=1;i*i<=b-a;i++)
	{
		if ((b-a)%i==0)
		{
			p.push_back(i);
			p.push_back((b-a)/i);
		}
	}
	ll ans=LLONG_MAX;
	for (int i:p)
	{
		if (i*i<=a)
		{
			ll x=0;
			for (;(a+x)%i!=0&&(a+x)/i*(b+x)<ans;x++);
			if ((a+x)%i!=0) continue;
			ans=min(ans,(a+x)/i*(b+x));
		}
		else
		{
			ll temp=i,x=temp-a;
			for (;temp<a&&(a+x)/i*(b+x)<ans;temp+=i,x+=i);
			if (temp<a) continue;
			ans=min(ans,(a+x)/i*(b+x));
		}
		//max number=i
	}
	return ans;
}

void work()
{
	if (a>b) swap(a,b);
	ans=f(a,b);
}



void output()
{
	cout<<ans<<endl;
}



int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	input();
	//work();
	//output();
	return 0;
}

