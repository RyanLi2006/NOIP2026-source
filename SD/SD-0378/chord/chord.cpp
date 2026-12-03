#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int minn;
int solve(int x,int y){
	for (int i=1;i*i<=y;i++){
		if (y%i==0){
			if (i>=x && i<=minn){
				minn=i;
				break;
			}
			if (y/i>=x && y/i<=minn) minn=y/i;
		}
	}
	return minn;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		int d=b-a; minn=1e9;
		if (d==0) cout<<a<<"\n";
		else if (d%a==0) cout<<b<<"\n";
		else if (d>a) cout<<b+solve(a,d)-a<<"\n";
		else{
			int a2=a,b2=b;
			if (a%d!=0) a2=a+d-a%d,b2=b+d-a%d;
			cout<<a2*b2/d<<"\n";
		}
	}
	return 0;
}
