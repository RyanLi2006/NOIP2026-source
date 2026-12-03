#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,c,a,b;
bool f(int x){
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0)
			return false;
	return true;
}
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int minn=min(a,b),maxx=max(a,b);
		int d=maxx-minn;
		if(d==0)
			cout<<maxx<<'\n';
		else if(minn>d){
			if(minn%d!=0){
				int x=minn/d;
				int q=maxx+d*(x+1)-minn,e=(x+1)*d;
				cout<<q*e/gcd(q,e)<<'\n';
			}
			else 
			cout<<maxx*minn/gcd(maxx,minn)<<'\n';
		}
		else {
			if(d%minn!=0){
				int x=d/minn;
				while(x>0&&d%x!=0)
					x--;
				cout<<maxx+d/x-minn<<'\n';
			}
			else cout<<maxx<<'\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*

1 1
1 2
2 1
3 8
4 11
4 13
5 11
8 3
9 9
63 1000000000 1999999874
999 1000
1000 1
9999 19999
46341 46342 2147534622
398999 1198999 1200000
900000001 999999991 10999998900
999990000 1000000000
1000000000 1
1000000000 999990000
1000000000 999999999
1000000000 1000000000

*/
