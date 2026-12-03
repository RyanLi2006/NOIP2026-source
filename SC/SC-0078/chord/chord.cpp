#include<bits/stdc++.h>
#define int long long 
#define ll long long 
#define ull unsigned long long 
#define ld long double
using namespace std;
int C,T,a,b;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		int c=abs(a-b);
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
//		cout<<A*B/__gcd(A,B)<<'\n';
		int A,B;
		if(a<=c){
			int Min=-1;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if((Min==-1||Min>i)&&i>=a){
						Min=i;
					}
					if((Min==-1||Min>c/i)&&c/i>=a){
						Min=c/i;
					}
				}	
			}
			A=Min;
			B=A-a+b;
		}else{
			A=(a+c-1)/c*c;
			B=A-a+b;
		}
		cout<<A*B/__gcd(A,B)<<'\n';
	}
	return 0;
}