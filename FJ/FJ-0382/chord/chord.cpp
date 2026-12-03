#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
long long gcd(long long a,long long b){
	if (a<b){
		swap(a,b);
	}
	if (a%b==0){
		return b;
	}
	else return gcd(b,a-b);
}
bool zhishu(long long a){
	long long t=sqrt(a)+1;
	for (int i=2;i<=t;i++){
		if (a%i==0){
			return false;
		}
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for (int i=0;i<t;i++){
		cin>>a>>b;
		if (a < b){
			swap(a,b);
		}
		if (a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if (a%b==0){
			cout<<a<<endl;
			continue;
		}
		if (zhishu(a-b)){
			cout<<2*(a-b)<<endl;
			continue;
		}
		long long lst=a/b;
		if (lst==1){
			long long dvd=a-b-b%(a-b);
			if (dvd==a-b){
				dvd =0;
			}
			a+=dvd;
			b+=dvd;
			cout<<b/(a-b)*(b/(a-b)+1)*(a-b)<<endl;
			continue;
		}
		else if (lst>1){
			for (long long j=b;j<=a-b;j++){
				if ((a-b)%j==0){
					cout<<a+j-b<<endl;
					break;
				}
			}
			continue;
		}
	}
	return 0;
}
