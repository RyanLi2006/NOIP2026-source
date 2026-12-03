#include <iostream>
using namespace std;
int c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    long long x,m,n;
    while(t--){
    	cin >> a >> b;
    	m=max(a,b),n=min(a,b);
    	if(m%n==0) cout << m << '\n';
    	else if(m/n>2){
    		x=m/n;
			while((m-n*x)%(x-1)!=0) x--;
			cout << m+(m-n*x)/(x-1) << '\n';
		}
		else{
			x=m-n;
			if(x==1) cout << m*n << '\n';
			else if(m%x==0) cout << m/x*n << '\n';
			else cout << (m/x+1)*(m/x)*x << '\n';
		}
	}
	return 0;
}

