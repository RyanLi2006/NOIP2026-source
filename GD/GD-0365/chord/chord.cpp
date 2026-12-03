#include<bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 100;
int c,t;
int main(){
	freopen("chord6.in","r",stdin);
	//freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		LL a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		LL k=b-a;
		if(k<a){
			cout<<min(a*b,(a/k+1)*(b/k+1)*k)<<endl;
		}else{
			int p=k/a;
			while(k%p)p--;
			cout<<k/p-a+b<<endl;
		}
	}
	return 0;
}
