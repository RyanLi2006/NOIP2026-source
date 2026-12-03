//SN-0128 李泽琛 西安交通大学附属中学 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(10<=c&&12>=c){
			cout << a*b << '\n';
		}
		else if(16<=c&& c<=18){
			if(a < b) swap(a,b);
			long long p = a-b;
			long long x = p-a%p;
			a+=x,b+=x;
			if(a%b==0) cout << a;
			else{
				a/=p,b/=p;
				cout << a*b*p << '\n';
			}
		}
		else{
			if(a < b) swap(a,b);
			long long p = a-b;
			if(p==0){
				cout << a;
			}
			else if(p==1){
				cout << a*b;
			}
			else if(a%b==0){
				cout << a;
			}
			else{
				long long x = p-a%p;
				a+=x,b+=x;
				if(a%b==0) cout << a;
				else{
					a/=p,b/=p;
					cout << a*b*p;
				}
			}
			cout << '\n';
		}
	}
	return 0; 
}
