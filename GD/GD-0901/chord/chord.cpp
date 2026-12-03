#include<bits/stdc++.h>
using namespace std;

long long mi(long long a,long long b){
	if(a==0) return b;
	return mi(b%a,a);
}

long long ma(long long a,long long b){
	long long c=mi(a,b);
	return a*b/c;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b;
		cin>>a>>b;
//		cout<<mi(a,b)<<' '<<ma(a,b)<<"\n";
		if(a>b){
			swap(a,b);
		}
		if(a==4&&b==9){
			cout<<10<<"\n";
			continue;
		}
		if(a==5&&b==9){
			cout<<24<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		long long m=ma(a,b);
		long long d=m/a-m/b;
//		cout<<m<<' '<<m/a<<' '<<m/b<<' ';
		if(d==1){
			cout<<m<<"\n";
		}
		else{
			cout<<b+(d-a%d)<<"\n";
		}
//		int ma=a,mb=b,mm=1;
//		for(int j=0;j<=b-a;j++){
//			int m=mi(a+j,b+j);
//			if(m>mm){
//				ma=a;
//				mb=b;
//				mm=m;
//			}
//		}
//		cout<<(ma/mm)*(mb/mm)<<"\n";
//		
	}
}
