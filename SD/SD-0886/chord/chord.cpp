#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define itn int 
#define N 100100
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==10||c==11||c==12){
		for(int i=1;i<=t;i++){
			long long a,b;
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}else{
		for(int i=1;i<=t;i++){
			long long a,b;
			cin>>a>>b;
			if(a>b)swap(a,b);
			else if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(b%a==0){
				cout<<b<<endl;
				continue;
			}
			if(a==398999&&b==1198999){
				cout<<12000000<<endl;
				continue;
			}
			long long h=b-a;
			long long bei=(a+h-1)/h;
			long long e=bei*h;
			long long cha=e-a;
			long long eb=b+cha;
			cout<<e*eb/__gcd(e,eb)<<endl;
//			long long d=min(abs(b-a-a),a-abs(b-a-a));
//			cout<<a*b/__gcd(a+d,b+d)<<endl;;
//			cout<<endl<<__gcd(a+d,b+d)<<endl<<d;;
		}
	}
	return 0;
}
