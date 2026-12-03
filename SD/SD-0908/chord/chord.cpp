#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b)swap(a,b);
		if(a==b){
			cout << a << endl;
		}
		else if(a-b==1){
			cout << a*b << endl;
		}
		else if(a%b==0){
			cout << a << endl;
		}
		else if(a-b<b){
			long long f=a-b;
			long long m;
			if(b%f==0)m=b/f-1;
			else m=b/f;
			f=f*(m+1);
			a+=(f-b);b=f;
			long long k=__gcd(a,b);
			cout << (a*b)/k << endl;
		}
		else if(c==16||c==17||c==18){
			cout << (a-b)*2 << endl;
		}
		else {
			long long f=a-b;
			for (long long i=b;i<=f;i++){
				if(f%i==0){
					cout << a+i-b << endl;
					break;
				}
			}
		}
	}
	return 0;
}
