#include<bits/stdc++.h>
using namespace std;
int c, t;
long long v[101][50001],ans;
long long p(long long x, long long y){
	if(y==0)
	return x;
	else
	return p(y, x%y);
}
long long q(long long x, long long y){
	return x*y/p(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(a>b)
		swap(a, b);
		if(b%a==0)
		cout << b << "\n";
		else if(abs(a-b)==1)
		cout << a*b << "\n";
		else{
			long long c = b-a;
			if(b%c==0)
			cout << q(a, b) << "\n";
			else{
				long long x = (b/c+1)*c-b;
				if(a>=c)
				cout << q(a+x, b+x) << "\n";
				else{
					for(int i = 1; i <= sqrt(c); i++){
						if(c%i==0)
						ans+=2;
					}
					if(sqrt(c)*sqrt(c)==c)
					ans--;
					int cmp = ans;
					for(int i = 1; i <= sqrt(c); i++){
						if(c%i==0){
						v[t][cmp-ans+1] = i;
						v[t][ans] = c/i;
						ans--;
						}
					}	
					if(sqrt(c)*sqrt(c)==c)
					v[1][(cmp+1)/2] = sqrt(c);
					for(int i = 1; i <= cmp; i++){
						if(v[t][i]>a){
							x = v[t][i]-a;
							cout << q(a+x, b+x) << "\n";
							break;
						}
					}
					
					}
				}
			}
		}
	return 0;
} 
