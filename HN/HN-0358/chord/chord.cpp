#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int gcd(int x,int y){
	if(x%y==0){return y;}
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){swap(a,b);}
		int mini=a/gcd(a,b)*b;
		int d=b-a;
		if(d<=100000){
			for(int x=1;x<=d;x++){
				if(d%(a+x)==0){
					mini=min(mini,b+x);
					break;
				}
			}
		}
		else{
			if(d>=a){mini=min(mini,b+d-a);}
			else{}
		}
		cout<<mini<<"\n";
	}
	return 0;
}
/*
思路（预计思考到9:30）
* 1.猜测最优解的x在0～abs(a-b)之间（恰好被下文的2的性质证明了）
* 2注意到gcd函数可以这么写，于是我们发现这个+x对gcd产生的影响在一轮减法后就结束了（和之前一样），于是要使得这个+x有用我们就必须要求这个+x在第一轮就有用（产生倍数关系）
* {
	inline int gcd(int x,int y){
		if(x%y==0){return y;}
		if(x>y){return gcd(y,x-y);}
		return gcd(y,x);
	}
* }
* 3.思考这个性质有什么用（下文钦定a<b）(b+x)%(a+x)==0 
* 4.答案好像就是k=b/a(向下取整) ((b+x)=(a+x)*k  b=k*a+(k-1)*x x=(b-k*a)/(k-1) ) 不对
* 5.lcm=b+x所以题目变为求最小的x使得(b+x)%(a+x)==0(或不存在解)
* 0 1
900000001 999999991
*/
