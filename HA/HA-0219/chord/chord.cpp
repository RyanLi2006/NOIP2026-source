#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
//先判断两数之差。如果等于0，直接输出a,如果等于1，输出a*b,如果都不是，那就一直枚举，直到较大数与差有倍数关系,此时较大数为最小公倍数 
int check(int x,int y){//默认x>y 
	int cha = x-y;
	if(cha == 0)return x;
	else if(x%y==0)return x;
	else if(cha==1)return x*y;
	else{
		while(1){
			if(x%y==0)return x;
			if(cha==y){
			int gong = (x/cha)*(y/cha)*cha;
			return gong;
		}	
		if(x%cha==0){
				int gong = (x/cha)*(y/cha)*cha;
				return gong;
		}
			if(cha>y){
				if(cha%y==0){
					int gong = (x/cha)*(cha/y)*cha;
					return gong;
		}
	}
			if(y>cha){
				if(y%cha==0){
					int gong = (x/cha)*(y/cha)*cha;
					return gong;
		}
			}

			x++,y++;
		}
		
		
	}
	
	
	
	
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	clock_t start  = clock();	
	cin>>c>>t;
	for(int u=0;u<t;u++){
		cin>>a>>b;
		if(a>=b){
		cout<<check(a,b)<<'\n';
	}
	else cout<<check(b,a)<<'\n';
		
		
	}
	return 0;
//	clock_t end = clock();
//	double time = (double)(end-start)/CLOCKS_PER_SEC;
//	cerr<<time<<'\n';
} 
