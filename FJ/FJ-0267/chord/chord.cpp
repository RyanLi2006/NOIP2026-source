#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		long long a,b,x;
		cin>>a>>b;
//		cout<<"a"<<a<<"b"<<b<<'\n';
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
		}else if(a*2>b){
			long long d=b-a;
			long long db=a/d;
			long long x=(db+1)*d-a;
//			cout<<"ab"<<a*b<<"\n";
			cout<<min((a+x)*(b+x)/__gcd(a+x,b+x),a*b/__gcd(a,b))<<'\n';
		}else{
			long long its=b/a;
			while((b-its*a)%(its-1)){
				its--;
			}
			x=(b-its*a)/(its-1);
			cout<<b+x<<'\n';
		}
	}
	return 0;
}

//
//	int c,t;cin>>c>>t;
////	cout<<c<<t;
//	while(t--){
//		long long a,b,x;float fa,fb;
//		cin>>a>>b;
////		cout<<"a"<<a<<"b"<<b<<'\n';
//		if(a>b)swap(a,b);
//		fa=a,fb=b;
//		float fts=fb/fa;
//		if(fts<((float)2)){
//			cout<<a*b<<'\n';
//		}else if(b%a==0){
//			cout<<b<<'\n';
//		}else{
//			int its=fts;
//			while((b-its*a)%(its-1)){
//				its--;
//			}
//			x=(b-its*a)/(its-1);
//			cout<<b+x<<'\n';
//		}
//	}
//	
//	return 0;


