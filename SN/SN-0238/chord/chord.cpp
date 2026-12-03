// SN-0238 西安辅轮中学
// jrlzy a chord
#include <bits/stdc++.h>
int TTT=1,Cid;
#define LL long long
#define UL unseigned long long
#define SH short
#define DB double
#define LB long double
using namespace std;
mt19937 MT (clock()^time(NULL));

int a,b; LL t;


LL qu (int i) { int x=(a+i-1)/i*i-a; return 1LL*(a+x)/i*(b+x); }
void mian ()
{
	cin>>a>>b; if (a==b) { cout<<a; return ; }
	t=1e18; if (a<b) swap(a,b);
	for (int i=1;i*i<=a-b;++i) if ((a-b)%i==0)
		t=min(t,min(qu(i),qu((a-b)/i)));
	cout<<t;
}

int main ()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>Cid;
	cin>>TTT;
	while (TTT--)
		mian(),cout<<'\n';
	
	
	
	exit(0);
}
