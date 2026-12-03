#include <bits/stdc++.h>
#define int long long
using namespace std;
int TESTID;
int Special;

bool isprime(int x){
	if(x==1)return false;
	for(int i =2; i*i <= x; i++){
		if(x%i==0)return false;
	}return true;
} 

int mygcd(int a, int b){
	if(b==0)return a;
	return mygcd(b,a%b);
}

int mylcm(int a, int b){
	if(a>b)swap(a,b);
//	printf("a*b=%lld,gcd=%lld\n",a*b,mygcd(a,b));
	return a*b/mygcd(a,b);
}

void solvebrute(int a, int b){
	//a和b都很小，可以枚举x 从0到a*b
	int ans = mylcm(a,b);
//	int bestx = 0;
	for(int x = 1; x <= a*b; x++){
		int res = mylcm(a+x,b+x);
		ans = min(ans,res);
//		if(ans==res)bestx=x;
//		printf("x=%lld,res=%lld\n",x,res);
	}
//	printf("bestx=%d,",bestx);
	cout << ans << '\n';
}

void solveA(int a, int b){
	//特殊性质A
	cout << mylcm(a,b) << '\n'; 
}

void solveB(int a, int b){
		//特殊性质B，a和b相差很小 
		//枚举样例可得x肯定是0，1000中的数字，只需要枚举0到1000即可 
		
	if(a>b)swap(a,b);
	int ans = mylcm(a,b);
	int bestx = 0;
//	printf("a=%lld,b=%lld,a-b=%lld,x=0,ans=%lld ",a,b,a-b,ans);
	for(int x = 1; x <= 2*(b-a); x++){
		int res = mylcm(a+x,b+x);
		ans = min(ans,res);
		if(ans==res)bestx=x;
//		printf("x=%lld,bestx=%lld,res=%lld\n",x,bestx,res);
	}
//	printf("bestx=%lld,",bestx);
	cout << ans << '\n';
//	if(bestx>1000)printf("错误！！！！\nWRONG");
}
 
void solveC(int a, int b){
	/*
	若b-a 是素数， 那么答案是2*(b-a) 
	注意到答案是 
	*/
	if(a>b)swap(a,b);
	cout << 2*(b-a) << '\n';
}


signed main(){
//	cout << mylcm(46341, 46342) << ' ' << mylcm(46343, 46342) << '\n';return 0;
//	cout << isprime(1000000000-64) << '\n';
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>TESTID>>T;
	
	while(T--){
//		cerr<<T<<'\n';
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);//let a<b
		if(a==1){
			cout<<b<<'\n';continue;
		}
		else if(a<=12&&b<=12){
			solvebrute(a,b);
			continue;
		}
		else if(a<=1000&&b<=1000){
			solvebrute(a,b); continue;
		}
		else if(a+1==b){
			solveA(a,b); continue;
		}
		else if(a==b){
			cout<<a<<'\n'; continue;
		}
		else if(isprime(b-a)){
			solveC(a,b);continue;
		}
		else{ 
			solveB(a,b);continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
}

/*
程序验证到当a,b<=4000的时候，若有特殊性质A，答案都是x=0，考虑直接输出。 
*/

/*
0 1
5 11

0 1
46341 46342

0 15
1 2
2 3
3 4
4 5
5 6
6 7
7 8
8 9
9 10
10 11
12 13
14 15
15 16
预计得分75分 
*/
