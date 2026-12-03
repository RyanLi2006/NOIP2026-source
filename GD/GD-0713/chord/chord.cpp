#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
using namespace std;
int c,T,ans;
vector<int> v;
void cl(int x) //分解因数 
{
	for (int i=1;i*i<=x;i++) 
	{
		if (x%i==0) 
		{
			v.push_back(i);
			if (i*i!=x) v.push_back(x/i);
		}
	}
}
int gcd (int x,int y)
{
	if (y==0) return x;
	return gcd(y,x%y);
}
int lcm (int x,int y ) 
{
	return x/gcd(x,y)*y;
}
int solve (int a,int b) 
{
	v.clear();
	ans=9e18;
	if (a==1) return b;
	if (a==b) return a;
	int diff=b-a; //找到第一个大于b 的diff倍数  
	cl(diff);
	int pos=0;
	for (int i=0;i<v.size();i++) 
	{
		int t=(b+v[i]-1)/v[i]*v[i]-b;
//		cout<<v[i]<<"增加"<<t<<endl;
		if (ans>lcm(a+t,b+t)) 
		{
			ans=lcm(a+t,b+t);
			pos=t;
		}
	}
//	cout<<pos<<" ";
	return ans;
}
signed main () 
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	/*
		a  b  选择x(x>=0)使得  a+x  b+x  的最小公倍数最小  
	*/
	cin>>c>>T;
	while (T--) 
	{
		int x,y;
		cin>>x>>y;
		if (x>y) swap(x,y); // 保证x<y  
		cout<<solve(x,y)<<endl; 
	}
	return 0;
} 
