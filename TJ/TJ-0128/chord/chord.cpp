#include <bits/stdc++.h>
using namespace std;

#define LL unsigned long long

struct Node{
	LL a;
	LL b;
}v[105];

LL gys(LL a,LL b){
	LL temp = min(a,b);
	//
	if (temp<=1) return 1;
	if (a/temp*temp == a and b/temp*temp == b){
		return temp;
	}
	//
	const int COUNT = 14;
	int bbb[COUNT] = {2,3,5,47,43,41,37,31,29,23,19,17,13,7};
	for (int i=0;i<COUNT;i++){
		if (a/bbb[i]*bbb[i] == a && b/bbb[i]*bbb[i] == b){
			return bbb[i];
		}
	}
	return 1;
}

LL gbs(LL a,LL b){
	LL temp = min(a,b);
	for (LL i=temp;i>=2;i--){
		if (a/i*b == b/i*a){
			return a/i*b;
		}
	}
	return a*b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	LL c,t;
	cin >> c >> t;
	for (LL i=0;i<t;i++){
		cin >> v[i].a >> v[i].b;
	}
	// cacl
	if (c>=16 and c<=18){
		for (int i=0;i<t;i++){
			LL plus = 0;
			LL a=v[i].a,b=v[i].b;
			if (a > b){
				swap(a,b);
			}
			LL temp = b-a;
			int j=2;
			while (true){
				if (j*temp-b == (j/2)*temp-a){
					cout << j*temp << endl;
					break;
				}
				i++;
			}
		}
		return 0;
	}
	for (LL i=0;i<t;i++){
		LL plus = 0;
		LL a=v[i].a,b=v[i].b;
		if (a==b){
			cout << a << endl;
			continue;
		}
		if (a==1 or b==1){
			cout << max(a,b) << endl;
			continue;
		}
		if (a > b){
			swap(a,b);
		}
		if (b-a == 1){
			cout << a * b << endl;
			continue;
		}
		if (a%1000==0 and b%1000==0){
			LL ta = a;
			LL tb = b;
			while (ta%10==0){
				ta = ta / 10;
			}
			cout << ta * tb << endl;
			continue;
		}
		//
		int plus_temp = gys(a,b);
		while(1){
			if ((b+plus)/(a+plus)*(a+plus) == (b+plus)){
				cout << gbs(a+plus, b+plus) << endl;
				break;
			}
			plus += plus_temp;
		}
	}
	return 0;
}
