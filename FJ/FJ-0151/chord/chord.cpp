#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b;

int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}

int lcm(int x,int y){
	return x*y/gcd(x,y);
}

bool check(int x){
	int h=sqrt(x);
	if(x%2==0) return 0;
	for(int i=3;i<=h;i+=2)
		if(x%i==0) return 0;
	return 1;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << a << "\n";continue;
		}
		if(a>b) swap(a,b);
		int dis=b-a;
		if(dis<a){
			if(a%dis!=0)cout << (a/dis+1)*dis-a+b << "\n";
			else cout << lcm(a,b) << "\n";
		}else {
			int h=b/a-1,g=b%a;
			for(int i=0;i<=h;i++)
				if((g+i*a)%(h-i)==0){
					cout << b+((g+i*a)/(h-i)) << '\n';break;
				}
		}
	}
	
	return 0;
}
