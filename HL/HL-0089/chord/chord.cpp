#include<bits/stdc++.h>
using namespace std;
int a,b,d,m=0;
long long c,e;
int t,f;
int ab(long long x,long long y){
	if(!y){
		return x;
	}
	return ab(y,x%y);
}
int main(){	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >>f >>  t;
	while(t--){
		cin >> a >> b;
		m=0;
		if(a==b){
			cout << b << endl;
			continue;
		}
		if(a==1||b==1){
			cout << a*b << endl;
			continue;
		}
		d=ab(a,b);
		c = (a*b)/d;
		e = c;
		while(m!=e){
			if(ab(a+m,b+m)>d){
				d=ab(a+m,b+m);
				c=((a+m)*(b+m))/d;
			}
			m++;
		}	
		cout << c << endl;	
	}
	
}
