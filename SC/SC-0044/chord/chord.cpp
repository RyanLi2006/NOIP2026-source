#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y); 
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		cout<<a<<"\n";
		return ;
	}
	int det=b-a;
	__int128 ans=a*b/gcd(a,b);
	for(__int128 x=1;x*x<=det;x++)
	{
		if(det%x)continue;
		__int128 y=det/x;
		if(y>=a)ans=min(ans,y*(x+1));
		if(x>=a)ans=min(ans,x*(y+1));
	}
	
	for(int x=1;x*x<=det;x++)
	{
		if(det%x)continue;
		int y=det/x;
		
		__int128 add=det*x-a;
		if(add>0)ans=min(ans,(a+add)*(b+add)/gcd(a+add,b+add));
		
		add=det*y-a;
		if(add>0)ans=min(ans,(a+add)*(b+add)/gcd(a+add,b+add));
	}
	stack<int>sk;
	while(ans)
	{
		sk.push(ans%10);
		ans/=10;
	}
	while(sk.size())
	{
		cout<<sk.top();
		sk.pop();
	}
	cout<<"\n";
//	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--)solve();	
	return 0;
}//10:31 绝望 
