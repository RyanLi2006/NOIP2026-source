#include<bits/stdc++.h>
using namespace std;
//using ll=long long;

int a, b;

long long lcm(int x, int y){
	return ((long long)(x*y))/__gcd(x, y);
}

int zero(int num){
	int ans=1;
	for(int i=1;i<=num;i++)
		ans*=10;
	return ans;
}

void init()
{
	cin>>a>>b;
	int ma=max(a,b), mb=min(a,b), ans=0;
	while((ma%10==mb%10)&&(mb/10!=0)) ma/=10, mb/=10, ans++;
	if((ma-mb==0)||(ma%mb==0)) cout<<ma<<'\n';
	else if(ma-mb==1) cout<<(long long)ma*mb*zero(ans)<<'\n';
	else{
		long long minn=1e18;
		
		for(long long i=1;i<=(long long)ma*mb;i++){
//			cout<<i<<' ';
			minn = min(minn, lcm(ma+i, mb+i));
			//ÕâÐ´´íÁË 
//			if(i==lcm(i,(i-ma+mb))){
//				cout<<'\n'<<i*zero(ans)<<'\n';
//				return ;
//			}
		}
		cout<<minn*zero(ans)<<'\n';
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; cin>>c>>T;
	while(T--) init();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 4
3 8
8 3
4 11
63 1000000000

0 3
1000000000 1
398999 1198999
900000001 999999991

*/

