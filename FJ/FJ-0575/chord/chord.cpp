#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mkp make_pair
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define per(a,b,c) for(int a=b;a>=c;a--)
const int inf=0x7fffffff;
int c,t;
int lcm(int x,int y){return x*y/__gcd(x,y);}
int calc(int x,int y)
{
	int xx=0;
	int ans=lcm(x,y);
	if(x>y) swap(x,y);
	rep(i,1,y-x)
	{
		if(lcm(x+i,y+i)<ans) xx=i,ans=lcm(x+i,y+i);
	}
	return ans;
}
int gcd(int x,int y)
{
	cout<<x<<" "<<y<<"\n"; 
	if(x==0) return y;
	return gcd(y,y-x);
}
bool prime(int x)
{
	if(x==0 || x==1) return 0;
	if(x==2) return 1;
	for(int i=2;i*i<=x;i++) if(x%i==0) return 0;
	return 1;
}
void miana()
{
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		cout<<a*b<<"\n"; 
	}
}
void mian()
{
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		cout<<calc(a,b)<<"\n";
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	if(c>=10 && c<=12) miana();
	else mian();
//	cout<<gcd(2,7)<<"\n";
//	rep(i,1,20) rep(j,i,20)
//	{
//		if(prime(abs(j-i)))cout<<i<<" "<<j<<":"<<j-i<<" "<<calc(i,j).second<<" "<<calc(i,j).first<<"\n";
////		cout<<__gcd(i,j)<<" "<<__gcd(j,2*j-i)<<"\n";
//	}
//		
	return 0;
}

