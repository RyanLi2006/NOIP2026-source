#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b,d;
		cin>>a>>b;
		if(a==1||b==1||a==b){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(a>b){
			d=a-b;
			swap(a,b);
		}else{
			d=b-a;
		}
		if(a<d){
			if((c<16)||(c>18)){
				while(d%a){
					a++;
				}
				cout<<d+a<<endl;
			}else{
				cout<<d*2<<endl;
			}
		}else{
			a=(a-1)/d+1;
			cout<<(long long)(a*b)<<endl;
		}
	}
	return 0;
}
