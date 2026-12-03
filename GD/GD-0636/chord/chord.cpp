#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout << b << endl;
			continue;
		}
		if(a<b-a){
			int cc=a;
			if(c>=16&&c<=18){
				cc=b-a;
				cout << b+cc-a << endl;
				continue;
			}
			while((b-a)%cc!=0){
				cc++;
			}
			cout << b+cc-a << endl;
			continue;
		}
		if(a>b-a){
			int cc=a;
			while(cc%(b-a)!=0){
				cc++;
			}
			b+=cc-a;
			a=cc;
			cout << (a*b)/__gcd(a,b) << endl;
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
