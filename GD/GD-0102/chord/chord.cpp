#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,ans;
inline int read(){
	int res=0ll,neg=1ll;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') neg=-1ll;
		ch=getchar();
	}
	while(isdigit(ch)) res=res*10ll+ch-'0',ch=getchar();
	return res*neg;
}
inline void solve(int a,int b,int d){
//	cout<<d<<'\n';
	int x=a/d;
	x+=(a%d!=0);
	x=(d*x-a);
	ans=min(ans,1ll*(a+x)/d*(b+x));
	x=b/d;
	x+=(b%d!=0);
	x=(d*x-b);
	ans=min(ans,1ll*(b+x)/d*(a+x));
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	C=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b) swap(a,b);
		int num=b-a;
		if(num==0){
			cout<<a<<'\n';
			continue;
		}
		ans=a*b;
		for(int i=2ll;1ll*i*i<=num;i++){
			if(num%i!=0) continue;
			solve(a,b,i);
			solve(a,b,num/i);
		}
		solve(a,b,num);
		cout<<ans<<'\n';
	}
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

12
9
10
10
18
999999999000000000
1200000

*/
