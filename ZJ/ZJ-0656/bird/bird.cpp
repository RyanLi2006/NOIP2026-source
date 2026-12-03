// bird
#include<bits/stdc++.h>

#define int long long

#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define repp(i,a,b) for(int i=(a);i<(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);++i)
#define pper(i,a,b) for(int i=(a);i>(b);++i)

#define VI vector<int>
#define pb push_back
#define PII pair<int,int>
#define m_p make_pair

#define IO

using namespace std;

mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
constexpr int N=50005;
constexpr int M=3000005;
constexpr int INF=0x3f3f3f3f3f3f3f3f;
constexpr int P=1000000007;

namespace Fast{
	#define gc getchar
	#define pc putchar
	int rd(){
		int n=0,f=1;
		int c=gc();
		while(!isdigit(c)&&c!=EOF){
			if(c=='-') f=-1;
			c=gc();
		}
		while(isdigit(c)){
			n=n*10+(c^48);
			c=gc();
		}
		return n*f;
	}
	void print(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) print(x/10);
		pc(x%10^48);
	}
	void echo(int x,char c='\n'){
		print(x),pc(c);
	}
	template<typename T>
	bool umax(T& a,const T& b){
		return b>a?a=b,1:0;
	}
	template<typename T>
	bool umin(T& a,const T& b){
		return b<a?a=b,1:0;
	}
	template<typename T>
	T abss(T& a){
		return a<0?-a:a;
	}
}using namespace Fast;

int C,T;
int n,p;
int a[N],S[N];

int ksm(int x,int y){
	if(x==1) return 1;
	if(y==1) return x;
	int res=1;
	for(;y;y>>=1,x=x*x%P){
		if(y&1){
			res=res*x%P;
		}
	}
	return res;
}

void solve(){
	n=rd(),p=rd();
	rep(i,1,n) a[i]=rd(),S[i]=S[i-1]+a[i];
// A
//if(C==3){
	// n<=16
	// a[i]=i
//	int ans=S[n],num=S[n];
//	rep(i,1,n){
//		int res=num;
//		per(l,i-1,1){
//			ans=(ans+ksm(p,res+(i-l+1)));
//			res+=i-l+1;
//		}
//		res=num;
//		rep(r,i+1,n){
//			ans=(ans+ksm(p,res-(r-i)));
//			res-=r-i;
//		}
//	}
//	return echo(ans),void();
	
	int num=S[n];
	VI q;
	rep(x,1,n){ // 枚举数字
		if(x==1){
			// 只能往右跑
			int tmp=1*n;
//			ans=(ans+ksm(p,tmp));
			q.pb(tmp);
			per(i,n-1,2){
				tmp+=i;
//				ans=(ans+ksm(p,tmp));
				q.pb(tmp);
			}
//			for(int val:q) echo(val,' ');
//			pc('\n');

			continue;
		}
		else if(x==n){
			// 只能往左跑
			int tmp=n*n;
//			ans=(ans+ksm(p,tmp));
			q.pb(tmp);
			per(i,n-1,2){
				tmp-=i;
//				ans=(ans+ksm(p,tmp));
				q.pb(tmp);
			}
//			for(int val:q) echo(val,' ');
//			pc('\n');
			continue;
		}
		if(n%2==1&&x==(n+1)/2){
			int times=n/2;
			int tmp=num;
			rep(i,tmp-times,tmp+times){
//				ans=(ans+ksm(p,tmp));
				q.pb(tmp);
			}
//			for(int val:q) echo(val,' ');
//			pc('\n');
		} //中间是特殊的
		else if(2*x<n+1){
			int tmp=x*n;
			rep(i,tmp,tmp+n-1){
//				ans=(ans+ksm(p,i));
				q.pb(tmp);
			}
//			for(int val:q) echo(val,' ');
//			pc('\n');
		}
		else if(2*x>n+1){
			int tmp=x*n;
			rep(i,tmp-(n-1),tmp){
//				ans=(ans+ksm(p,i));
				q.pb(tmp);
			}
//			for(int val:q) echo(val,' ');
//			pc('\n');
		}
	}
//	return echo(ans),void();
//	for(int val:q) echo(val,' ');
//	pc('\n');

//	int num=S[n];
//	int tmp=num;
//	VI q;
//	q.pb(num);
//	rep(i,n-1,2){
//		q.pb(num+i);
//		num+=i;
//	}
//	
//	rep(i,2,n/2){
//		tmp=i*n;
//		rep(j,0,n-1){
//			q.pb(tmp+j);
//		}
//	}
//if(n%2==0){
//	per(i,n/2+1,n){
//		tmp=i*n;
//		rep(j,0,n-1){
//			q.pb(tmp-j);
//		}
//	}
//}
//else{
//	per(i,(n+1)/2+1,n){
//		tmp=i*n;
//		rep(j,0,n-1){
//			q.pb(tmp-j);
//		}
//	}
//	// x=(n+1)/2
//	tmp=n*(n+1)/2-n/2-1;
//	rep(i,1,n){
//		q.pb(tmp+i);
//	}
//}
//	
	int ans=ksm(p,num);
	for(int x:q){
		ans=(ans+ksm(p,x));
	}
	echo(ans);
//	return;
//}	
// End A

//// B
//if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
//	
//	return;
//}
////End B	
	return ;
}

signed main(){
#ifdef IO
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	C=rd(),T=rd();
	while(T--) solve();
#ifdef IO
	fflush(stdout);
	fclose(stdin);
	fclose(stdout);
#endif
	return 0;
}
/*
bird 
9:34 这是什么？莫队吗？
翻译：
1:
0 
1 
->2

2:
0 0 : 0 
0 1 : 1
0 2 : 2

1 0 : 1
1 1 : 2
1 2 : 3

2 0 : 2
2 1 : 3
2 2 : 4
->9

3:
0 0 0
0 0 1
0 0 2
0 0 3
0 1 0
0 1 1 
0 1 2 
0 1 3
0 2 0
0 2 1
0 2 2 
0 2 3 
0 3 0
0 3 1
0 3 2 
0 3 3
->64
1:2

9:58 怎么办我求你了，我真的不会写组合计数题QAQ
我式子已经推了半个小时了啊QAQ
*/
