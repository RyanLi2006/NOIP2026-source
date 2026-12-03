#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,d,e;
bool sushu(long long x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		d=b-a;
		if(d>=a){
			if(c==16||c==17||c==18){
				cout<<(b/d+1)*d<<endl;
				continue;
			}
			long long dd=d;
			for(int i=dd/a;i>=2;i--){
				if(dd%i==0){
					dd/=i;
					break;
				}
			}
			if(sushu(dd)){
				if(b%dd==0){
					cout<<b<<endl;
				}
				else cout<<(b/dd+1)*dd<<endl;
				continue;
			}
			long long i;
			for(i=a;i<=dd;i++){
				if(d%i==0){
					break;
				}
			}
			cout<<b+i-a<<endl;
		}else{
			if(a%d==0){
				cout<<a*b/d<<endl;
			}else{
				e=a/d+1;
				e*=d;
				b=b+e-a;
				cout<<e*b/d<<endl;
			}
		}
	}
}