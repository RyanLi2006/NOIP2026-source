#include<bits/stdc++.h>
using namespace std;
long long gcd(long long A,long long B){
	if(B==0)return A;
	return gcd(B,A%B);
}
long long lca(long long A,long long B){
	return A*B/gcd(A,B);
}
long long top(long long A,long long B){
	if(A%B==0)return A/B;
	else return A/B+1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int SubNo_,TestCnt;
	cin>>SubNo_>>TestCnt;
	while(TestCnt--){
		long long AFrection,BFrection;
		cin>>AFrection>>BFrection;
		if(AFrection==BFrection){
			cout<<AFrection<<endl;
			continue;
		}
		if(AFrection>BFrection){
			swap(AFrection,BFrection);
		}
		int Minus=BFrection-AFrection;
		if(AFrection<Minus){
			//I thought it accidently!But it's truely right!
			while(Minus%AFrection){
				long long temp=Minus/AFrection;
				AFrection=top(Minus,temp);
			}
			cout<<AFrection+Minus<<endl;
		}else{
			if(AFrection%Minus==0){
				cout<<lca(AFrection,BFrection)<<endl;
			}else{
				long long After=AFrection/Minus+1;
				cout<<lca(After*Minus,(After+1)*Minus)<<endl;
			}
		}
	}
	return 0;
}