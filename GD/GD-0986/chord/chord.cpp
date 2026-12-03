#include<bits/stdc++.h>
using namespace std;

long long a,b;

void check() {
	// 开始为公倍数
	long long m=max(a,b),s=min(a,b);
	if(m%s==0) {
//		cout<<"1 ";
		cout<<m<<endl;
		return;
	}


	if(m==s+1) {
//		cout<<"2 ";
		cout<<a*b<<endl;
		return;
	}


	if((m-s)%10==0) {
		long long cha=m-s, len=1;
//		int tmp=1;
		while(cha%10==0) {
			if(s/10==0)break;
			m/=10;
			s/=10;
			cha/=10;
			len*=10;
		}
		if (s==0){
//			tmp=10;
			goto as;
		}
		if(m%s==0) {
			cout<<m*len<<endl;
			return;
		}
		if(m==s+1) {
			cout<<m*s*len<<endl;
			return;
		}
		as:
		a=m;
		b=s;
		while(a%b!=0) {
			a++;
			b++;
		}
		cout<<a*len<<endl;
		return;
	}


	a=m;
	b=s;
	while(a%b!=0) {
		a++;
		b++;
	}
	cout<<a<<endl;
	return;
}

int main() {

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);


	int c,t;
	cin>>c>>t;
	for(int i=1; i<=t; i++) {
		cin>>a>>b;
		check();
	}


	return 0;
}

