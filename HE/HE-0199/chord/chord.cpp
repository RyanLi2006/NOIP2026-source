#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;

bool change(int s){
	for (int i = 2;i*i <= s;i++){
		if (s % i == 0) {
			//cout << i << endl;
			return 0;
		}
		
	}
	return 1;
}
int wei(long long s){
	if (s % 10 == s) return 1;
	if (s % 100 == s) return 2;
	if (s % 1000 == s) return 3;
	if (s % 10000 == s) return 4;
	if (s % 100000 == s) return 5;
	if (s % 1000000 == s) return 6;
	if (s % 10000000 == s) return 7;
	if (s % 100000000 == s) return 8;
	if (s % 1000000000 == s) return 9;
	return 10;
}

int lj(int s,int n){
	int sum=1;
	for (int i = 1;i < n;i++) sum*=10;
	return s-(s%sum)+(sum);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d", &c ,&t);
	//cout << lj(t,wei(int(t)));
	//cout << (999999991-900000001)*2;
	while (t--){
		scanf("%lld %lld",&a ,&b);
		//cout << change(int(a)) <<' ' << change(int(b)) << endl;
		long long sum = abs(a-b);
		if (a%b==0 || b%a==0){
			printf("%lld\n",max(a,b));
		}
		else if (sum == 1){
			printf("%lld\n",a*b);
		}
		//2 hour T1 进化成大区了 
//		else if (change(sum)){
//			printf("%lld\n",a*b);
//		}
		else {
			if (change(int(sum))) printf("%lld\n",2*sum);
			else if (b%sum==0 || a%sum==0){
				
				printf("%lld\n",a*b/sum);
			}
			else {
				a = lj(int(a),wei(min(a,b))),b=lj(int(b),wei(min(a,b)));
				if (a%b==0 || b%a==0){
					printf("%lld\n",max(a,b));
				}
				else if (sum == 1){
					printf("%lld\n",a*b);
				}
				else {
					printf("%lld\n",2*sum);
				}
			}
		}
	}
	return 0;
} 
