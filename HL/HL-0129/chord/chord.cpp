#include<bits/stdc++.h>
using namespace std;
#define int long long
void Main(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a<=b-a){
		int j=1;
		for(int i=1;i<=(b-a)/i;i++){
			j=i;
			if((b-a)%i) continue;
			if(i>=a){
				cout<<(b+i-a)<<'\n';
				return ;
			}
		}
		for(int i=j;i>=1;i--){
			if((b-a)%i) continue;
			if((b-a)/i>=a){
				cout<<(b+(b-a)/i-a)<<'\n';
				return ;
			}
		}
		cout<<a*b<<'\n';
	}
	else{
		if(a%(b-a)){
			int k=(a/(b-a)+1)*(b-a)-a;
			cout<<(a+k)*(b+k)/(b-a)<<'\n';
		}
		else{
			cout<<a*b/(b-a)<<'\n';
		}
		return;
	}
	cout<<a*b<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;cin>>C>>T;
	while(T--) Main();
	return 0;
} 
