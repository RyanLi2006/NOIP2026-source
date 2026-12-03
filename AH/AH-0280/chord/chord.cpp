#include <bits/stdc++.h>
using namespace std ;
long long c , t , a , b ;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t ;
	while(t--){
		cin >> a >> b ;
		if(a<b) swap(a,b) ;
		if(a==b) cout << a << endl ;
		else if (a-b==1) cout << a*b << endl ;
		else if(a-b>b){
			if(a%b==0) cout << a << endl ;
			else {
				if((a-b)/b==1) cout << a+a-b-b << endl ;
				else{
					int s = a - b , cnt = 2 ;
					int q[1000001] ;
					q[1]=1;
					q[2]=s;
					for(int i = 2 ; i <= sqrt(s) ; i++){
						if(s%i==0){
						q[++cnt]=i ;
						q[++cnt]=s/i ;
						}
					}
					sort(q+1,q+cnt+1);
					for( int i = 1 ; i <= cnt ; i++ ){
						if(b<=q[i]){
							cout << a+q[i]-b << endl ;
							break ;
						}
					}
				}
			}
		}
		else{
			if(a%(a-b)==0) cout << a*b/(a-b) << endl ;
			else cout << (a+(a-b)-a%(a-b))*(b+(a-b)-a%(a-b))/(a-b) << endl ;
		}
	}
	return 0 ;
}
