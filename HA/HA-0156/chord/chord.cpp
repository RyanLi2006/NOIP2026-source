#include <bits/stdc++.h>
using namespace std;
long long c , t , a , b ;
long long gd(long long x , long long y){
	if(x%y==0)return y ;
	return gd(y,x%y) ;
}
int main(){
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	cin >> c >> t ;
	for(long long i = 1 ; i <= t ; i++){
		cin >> a >> b ;
		if(a<b)swap(a,b) ;
		long long m = gd(a,b) ;
		a/=m ;b/=m ;
		if(a%b==0){
			cout << a*m << endl ;
			continue ;
		}else if((a-b)==1){
			cout << a*b*m << endl ;
			continue ;
		}
		long long k = a/b , x ;
		if(k>=2){
			while((a-b*k)%(k-1)){
				k-- ;
			}
			x = (a-b*k)/(k-1) ;
		}else{
			x = (a/(a-b)+1)*(a-b)-a ;
		}
		cout << (a+x)*(b+x)/gd(a+x,b+x)*m << endl ;
	}
	return 0 ;
}
