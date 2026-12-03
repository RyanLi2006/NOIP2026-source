#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
//y*y+t*y-x=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << b << endl;
			continue;
		}
		long long ans=a*b/__gcd(a,b),cha=abs(a-b);
		if(c<=9 || (c>=13 && c<=15)){
			int mn=INT_MAX;
			for(int x=0;a+x<=mn && b+x<=mn;x++){
				if(1ll*(a+x)*(b+x)/__gcd(a+x,b+x)<mn){
					mn=1ll*(a+x)*(b+x)/__gcd(a+x,b+x);
				}
			}
			cout << mn << endl;
		}
		if(c>=10 && c<=12){
			cout << 1ll*a*b << endl;
		}
		if(c>=16 && c<=18){
			long long k=abs(a-b);
			if(a<b)swap(a,b);
			if(__gcd(a,b)!=1){
				cout << min(1ll*a/k*b,1ll*(a+1)*(b+1)) << endl;
			}else{
				cout << min(1ll*a*b,1ll*(b+k-1)/k*k*((b+k-1)/k+1)) << endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
