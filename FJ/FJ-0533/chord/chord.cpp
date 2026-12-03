#include<bits/stdc++.h> 
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//lcm(a,b)=a*b/gcd(a,b)
	//need lcm->min
	//差不变 
	//3 13
	
	int c,t;
	cin>>c>>t;
	//t<=100???????????????
	//wwwwwwwwwwwwww
	//那sqrt不是过了吗 
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		int diff=b-a;
		//cout<<diff<<" ";
		//a+x一定为diff的倍数
		int na=(a+diff-1)/diff*diff;
		int nb=na-a+b;
		int ans1=na/__gcd(na,nb)*nb;
		//也不一定
		//或者diff为a+x的倍数 
		//显然让x最小
		//不过，或许可找b?
		//因为只有b是diff的倍数，a才可能是其因数 //伟 
		int ans2=LLONG_MAX;
		//because t<=100
		//sqrt(1e9)=3e4
		if(a<=diff){
			int x=-1;
			for(int i=1;i*i<=diff;i++){
				if(diff%i!=0)continue;
				if(i>=a){
					if(x==-1||x>i-a)x=i-a;
				}
				int o=diff/i;
				if(o>=a){
					if(x==-1||x>o-a)x=o-a;
				}
			}
			if(x==-1)continue;
			na=a+x;
			nb=b+x;
			ans2=na/__gcd(na,nb)*nb;
		}
		cout<<min(ans1,ans2)<<"\n"; 
		 
	}
	return 0;
}
