#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,sum,ax,bx,flag;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout << a << "\n";
			continue;
		}
		x = a-b;
		ax = ((((a-1)/x)+1));
		bx = ((((b-1)/x)+1));
		flag = ax*bx*x;
		if(b>=x){
			cout << flag << "\n";
			continue;
		}
		for(int i=2;i*i<=x;i++){
			if(x%i!=0) continue;
			if(i>=b){
				flag = min(flag,a+(i-b));
			}else if(x/i>=b){
				flag = min(flag,a+(x/i-b));
			}
		}
		cout << flag << "\n";
	}
	return 0;
} 
