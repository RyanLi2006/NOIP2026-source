#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Test_MLE_Start;
int CID,_=1,A,B,p;
bool Test_MLE_End;
inline int reads(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
inline void files(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
inline void clr(){
//	Don't Forget!

}
int calc(int A,int B){
	int ans=2e18;
	for(int i=0;i<=100000;i++) ans=min(ans,(A+i)/__gcd(A+i,B+i)*(B+i));
	return ans;
}
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_Start-&Test_MLE_End+1)/1024.0/1024.0);
	files();
	CID=reads(),_=reads();
	while(_--){
		clr();
		A=reads(),B=reads();
		if(A>B) swap(A,B);p=B-A;
		int k=0,x=0,ans=A/__gcd(A,B)*B;
		if(CID<=9) ans=min(ans,calc(A,B));
		else{
			for(int i=1;i*i<=p;i++){
				int now=i;
				if(p%now==0){
					k=p/now+1;
					if(abs(B-k*A)%(k-1)!=0) continue;
					x=abs(B-k*A)/(k-1);
					int res=(A+x)/__gcd(A+x,B+x)*(B+x);
					ans=min(ans,res);now=p/i;k=p/now+1;
					if(abs(B-k*A)%(k-1)!=0) continue;
					x=abs(B-k*A)/(k-1);res=(A+x)/__gcd(A+x,B+x)*(B+x);
					ans=min(ans,res);
				}
			}
		}printf("%lld\n",ans);
	}return 0;
}
/*

不是哥们，gcd怎么写啊? 
真不会写啊
都求出来x了不会写gcd啊 
造了，一开始猜的结论就是错的，这下这下了 
不会不让用__gcd吧，服气了 
*/
