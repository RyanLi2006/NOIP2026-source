#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t;
int  gcd(int x,int y){
	if(x%y==0)return y;
	else return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cc,t;
	cin>>cc>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b-a){
			int c=(a+b-a-1)/(b-a);
			int d=b-a;
			a=c*d,b=a+d;
			cout<<a*b/gcd(a,b)<<"\n";
		
			continue;
		}
		int c=b-a;
		int mi=3000000000000000000;
	
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int x=i,y=c/i;
				if(c/x>=a&&c+c/x>=b){
					
					mi=min(mi,c+c/x);
				}
				x=y;
				if(c/x>=a&&c+c/x>=b){
					mi=min(mi,c+c/x);
				}
			}
		}
		cout<<mi<<"\n";
	}
	
	return 0;
}
/*
	NOIP 有迷惑大赏吗？？
	9：30 T1 solve 我的数学是依托，不知道是不是对的 
	O(sqrt(10^9)t),4*10^4*100 4000000 时间大概没有问题，但是感觉做法可能会伪
	9:40 T1样例都过了，也许可能应该似乎好像有100
	10:20 T2算了一下部分分 48 左右 不知道是什么难度的题，我还是太菜了
*/
