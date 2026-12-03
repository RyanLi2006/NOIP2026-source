#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,d;
int c,T,e;
int gcd(int x,int y){
	if(y==0){
		d=x;
		return x;
	}else{
		gcd(y,x%y);
	}
	return d;
}
void solve(int x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			if(x/i>=b){
				e=x/i;
			}else{
				break;
			}
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if((a/b)*b==a){
			cout<<a<<"\n";
			continue;
		}
		int w=a-b;
		e=0;
		solve(w);
		if(e!=0){
			cout<<e/gcd(e,e+a-b)*(e+a-b)<<"\n";
		}else{
			int k=(a-b);
			if(b%k==0){
				cout<<a/gcd(a,b)*b<<"\n";
			}else{
				int h=b/k+1;
				cout<<(h*k)*(h+1)<<"\n";
			}	
		}
	}
	return 0;
}
/*
一眼数学题找规律。
看我直接被它切掉
打了一个神秘做法
目前无法证明正确性
预计0pts
*/
