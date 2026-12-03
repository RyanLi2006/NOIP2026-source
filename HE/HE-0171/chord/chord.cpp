#include <bits/stdc++.h>
using namespace std;
int c,t;
unsigned long long a,b,n=0,u=0;
void qwq(unsigned long long x,unsigned long long y){
	if(x-y==1||y-x==1){
		cout << x*y << endl;
		return;
	}
	if(x>y){
		if(2*y<=x){
			if(x%y==0){
				cout << x << endl;
				return;
			}else{
				n=x/y;
				if((x-y)%(n-1)==0){
					cout << (x-y)/(n-1)*n << endl;
					n=0;
					return;
				}else{
					cout << x+x-2*y << endl;
				}
			}
		}else{
			for(int i=1;;i++)
				if((y+i)%(x+i-y-i)==0){
					u=i;
					break;
				}
			for(int i=1;;i++){
				for(int j=1;;j++){
					if((y+u)*j==(x+u)*i){
						cout << (y+u)*j << endl;
						return;
					}
					if((y+u)*j>(x+u)*i){
						break;
					}
				}
			}
		}
	}
	if(y>x){
		if(2*x<=y){
			if(y%x==0){
				cout << y << endl;
				return;
			}else{
				n=y/x;
				if((y-x)%(n-1)==0){
					cout << (y-x)/(n-1)*n << endl;
					n=0;
					return;
				}else{
					cout << y+y-2*x << endl;
				}
			}
		}else{
			for(int i=1;;i++)
				if((x+i)%(y+i-x-i)==0){
					u=i;
					break;
				}
			for(int i=1;;i++){
				for(int j=1;;j++){
					if((x+u)*j==(y+u)*i){
						cout << (x+u)*j << endl;
						return;
					}
					if((x+u)*j>(y+u)*i){
						break;
					}
				}
			}
			return;
		}
	}
	if(x==y){
		cout << x << endl;
		return;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i=0;i<t;i++){
		cin >> a >> b;
		qwq(a,b);
	}
	return 0;
}
