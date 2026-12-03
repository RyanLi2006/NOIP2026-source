#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int N=2e5+5;
int ID,T,a,b,mn;
inline int gcd(int x,int y){return y?gcd(y,x%y):x;}
inline int calc(int d){
	if(a%d==0)return a/gcd(a,b)*b;
	int A=(a/d+1)*d,B=(b/d+1)*d;
	return A/gcd(A,B)*B;
}
void solve(){
	cin>>a>>b;
	int c=max(a-b,b-a);mn=a/gcd(a,b)*b;
	for(int i=1;i*i<=c;i++)if(c%i==0)mn=min(mn,calc(c/i)),mn=min(mn,calc(i));
	cout<<mn<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ID>>T;while(T--)solve();
	return 0;
}
/*
0 1
63 1000000000
+999999874:-999999937 999999937 1999999874
1999999874 999999874
*/
