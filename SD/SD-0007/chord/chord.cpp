#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

0 3
1000000000 1
398999 1198999
900000001 999999991
D:\>未命名1.exe < chord1.in > 1.out

D:\>fc 1.out chord1.ans
正在比较文件 1.out 和 CHORD1.ANS
FC: 找不到差异


D:\>未命名1.exe < chord2.in > 1.out

D:\>fc 1.out chord2.ans
正在比较文件 1.out 和 CHORD2.ANS
FC: 找不到差异


D:\>未命名1.exe < chord3.in > 1.out

D:\>fc 1.out chord3.ans
正在比较文件 1.out 和 CHORD3.ANS
FC: 找不到差异


D:\>未命名1.exe < chord4.in > 1.out

D:\>fc 1.out chord4.ans
正在比较文件 1.out 和 CHORD4.ANS
FC: 找不到差异


D:\>未命名1.exe < chord5.in > 1.out

D:\>fc 1.out chord5.ans
正在比较文件 1.out 和 CHORD5.ANS
FC: 找不到差异


D:\>未命名1.exe < chord6.in > 1.out

D:\>fc 1.out chord6.ans
正在比较文件 1.out 和 CHORD6.ANS
FC: 找不到差异
*/

void solve(){
	int x,y;
	cin>>x>>y;
	//(x+a)*(y+a)/__gcd(x+a,x-y)
	//than if __gcd(x+a,x-y)=k
	//what should x+a be?
	if(x==y){
		cout<<x<<"\n";
	}
	else{
		int E=abs(x-y);
		int ans=9000000000000000000;
		for(int i=1;i*i<=E;i++){
			if(E%i==0){
				int cur,a;
				
				cur=i;
				//x+a should %cur==0
				a=(cur-x%cur)%cur;
				ans=min(ans,(x+a)*(y+a)/cur);
				
				
				cur=E/i;
				a=(cur-x%cur)%cur;
				ans=min(ans,(x+a)*(y+a)/cur);
			}
		}
		cout<<ans<<"\n";
	}
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	FAST;
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
