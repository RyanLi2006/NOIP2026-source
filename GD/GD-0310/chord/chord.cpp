#include <bits/stdc++.h>
using namespace std;

#define int long long
#define gc getchar
#define pc putchar
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pb push_back

int in(){
	char a=getchar();int k=0,kk=1;
	while(!isdigit(a)){if(a=='-') kk=-1;a=getchar();}
	while(isdigit(a)){k=k*10+a-'0',a=getchar();}
	return k*kk;
}
void out(int x){
	if(x<0) pc('-'),x=-x;
	if(x>9) out(x/10);
	pc('0'+x%10);
}

int c,T,a,b;
//int gcd(int x,int y){
//	return x % y == 0 ? y : gcd(y,x%y);
//} 
int lcm(int x,int y){
	return x * y / __gcd(x,y); 
}
void work(){
	a = in(), b = in();
	if(a > b) swap(a,b);
	int ans = -1; 
	_rep(k,0,2e6){
		int now = lcm(a+k,b+k);
		if(ans == -1) ans = now;
		else ans = min(ans,now);
	}
	out(ans),pc('\n');
}
signed main(){
//	cout << lcm(900000001+10999998900-999999991,10999998900);
//	system("fc.exe /n chord6.ans mine.txt");
//	return 0;
//	FRR("chord6.in");
//	FRW("mine.txt");
	FRR("chord.in");
	FRW("chord.out");
	c = in(), T = in();
	while(T--){
		work();
	}
	return 0;
}
/*
900000001 999999991
*/

