#include<bits/stdc++.h>;
using namespace std;
int c,t;
long long a,b;
inline bool zs(int n){
	for(int i=2;i<n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			long long m=b;
			b=a;
			a=m;
		}
		else{
		}
		if(a==b||b==1){
			cout<<a<<'\n';
		}
		else if(zs(a-b)&&a<2*(a-b)){
			cout<<2*(a-b)<<'\n';
		}
		else if(a==b-1||a==b+1||zs(a-b)){
			cout<<a*b<<'\n';
		}
		else{
			int s=0;
			for(int i=1;i<=99999999;i++){
				if((a+i)%(b+i)==0){
					cout<<a+i<<'\n';
					s=1;
					break;
				}
			}
			if(s!=1)	cout<<a*b<<'\n';
		}
	}
} 
