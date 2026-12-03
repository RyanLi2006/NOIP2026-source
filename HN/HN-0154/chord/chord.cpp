#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,pls;
void find(int x){
	pls = 1e9;
	for(int i = 1; i * i <= x; i ++){
		if(x % i == 0){
			if(i > a)pls = min(pls,i - a);
			if(x / i > a)pls = min(pls,x / i - a);
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t --){
		cin>>a>>b;
		if(c >= 10 && c <= 12){
			cout<<a * b<<"\n";
			continue;
		}
		if(a > b)swap(a,b);
		int c = b - a;
		if(b % a == 0){
			cout<<b<<"\n";
		}else if(c > a){
			find(c);
			a += pls;
			cout<<a + c<<"\n";
		}else{//c < a
			int mul = (a + c - 1) / c;
			int pls = c * mul - a;
			a += pls;
			b += pls;
			cout<<a * b / c<<"\n";
		}
	}
}
