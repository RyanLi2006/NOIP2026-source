#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long cnt,ans;
bool isprime(long long x){
	if(x<2) return false;
	for(long long i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
long long gcd(long long x,long long y){
	if(y%x==0) return x;
	else return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a,b);
		if(isprime(b-a)){
			ans=2*(b-a);
		}else if(b-a==1){
			ans=a*b;
		}else if(b%a==0){
			ans=b;
		}else{
			cnt=b-2*a;
			ans=a*b/gcd(a,b);
			for(int i=1;i<=cnt;i++){
				a++;
				b++;
				if(b%a==0){
					ans=b;
					break;
				}else if(a*b/gcd(a,b)<ans){
					ans=a*b/gcd(a,b);
				}
			}
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
