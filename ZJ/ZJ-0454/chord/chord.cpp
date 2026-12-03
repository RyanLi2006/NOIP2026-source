#include<bits/stdc++.h>
using namespace std;
long long a,b,ans=0ll,del;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
void solve1(){
	long long res=0x7f7f7f7f7f7f7f7f,p=0;
	for(int i=0;i<=10;i++){
		if(res>(a+i)/gcd(a+i,b+i)*(b+i)){
			res=min(res,(a+i)/gcd(a+i,b+i)*(b+i));
			p=i;
		}
	}
	cout<<res<<"\n";
}
void solve3(){
	cout<<a*b<<"\n";
}
void solve5(){
	ans=a*b/gcd(a,b);
	if(a>b){
		swap(a,b);
	}
	long long tmp=b/abs(a-b);
	if(b%(abs(a-b))!=0){
		ans=min(ans,(tmp+1)*abs(a-b));
	}
	cout<<ans<<"\n";
}
long long func6(long long x){
	long long tmp1=a/x,res;
	if(a%x!=0){
		res=(tmp1+1)*x/gcd((tmp1+1)*x,b+(tmp1+1)*x-a)*(b+(tmp1+1)*x-a);
		ans=min(ans,(tmp1+1)*x/gcd((tmp1+1)*x,b+(tmp1+1)*x-a)*(b+(tmp1+1)*x-a));
	}
	return res;
}
void solve6(){
	ans=a*b/gcd(a,b);
	if(a>b){
		swap(a,b);
	}
	del=abs(a-b);
	for(int i=1;i*i<=del;i++){
		func6(i);
		func6(del/i);
	}
	cout<<ans<<"\n";
}
bool isprime(long long x){
	if(x<2){
		return 0;
	}
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
long long solve_test(long long a,long long b){
	long long res=0x7f7f7f7f7f7f7f7f,p=0;
	for(int i=0;i<=10000;i++){
		if(res>(a+i)/gcd(a+i,b+i)*(b+i)){
			res=min(res,(a+i)/gcd(a+i,b+i)*(b+i));
			p=i;
		}
	}
//	cout<<a<<" "<<b<<" "<<abs(a-b)<<":"<<res<<" "<<p<<"\n";
	return p;
}
void solve(int c){
	cin>>a>>b;
	for(int i=1;i<=100;i++){
		long long mx=0;
		for(int j=1;j<=100;j++){
			mx=max(mx,solve_test(i,j));
		}
		cout<<i<<":"<<mx<<"\n";
	}
	if(c>=1&&c<=3||a<=10&&b<=10){//45
		solve1();
		return ;
	}
	if(c>=10&&c<=12||abs(b-a)==1){
		solve3();
		return ;
	}
	if(c>=16&&c<=18){
		solve5();
		return ;
	}
	solve6();
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,t=1;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	return 0;
}
//这键盘没力气
//至少现在有124分了
//90分钟打3道题的部分分，优势在我
//100+24+4+0
//30分钟打3道题的部分分，优势在我
//1= 没戏了 
//虽然本来也不指望今年拿1=
//至少明年还有一次机会
//
/*
撤离撤离（
*/