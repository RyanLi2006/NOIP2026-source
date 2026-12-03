#include <bits/stdc++.h>
#define start_code signed main(){
#define stop_code return 0;}
#define elif else if
#define infile(x) freopen(#x".in","r",stdin)
#define outfile(x) freopen(#x".out","w",stdout)
#define ansfile(x) freopen(#x".ans","w",stdout)
#define openfile(x) (infile(x),outfile(x))
#define fastio() (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define int long long
using namespace std;
const int RT = 32000;
inline int cdiv(int x,int y) {return x%y ? x/y+1 : x/y;}
int CID,T,a,b,d;
start_code
openfile(chord);
fastio();
cin>>CID>>T;
while (T --)
{
	cin>>a>>b,d = abs(a-b);
	if (a > b) swap(a,b);
	if (d == 0) {cout<<a<<'\n'; continue ;}
	if (a >= d) {cout<<d*cdiv(a,d)*(cdiv(a,d)+1)<<'\n'; continue ;}
	if (d%a == 0) {cout<<b<<'\n'; continue ;}
	if (a <= RT)
	{
		int p = 1;
		while (d%(a+p) != 0) p ++;
		cout<<b+p<<'\n';
	}
	else
	{
		int p = d/a;
		while (d%p != 0) p --;
		cout<<b+(d/p-a)<<'\n';
	}
}
stop_code
