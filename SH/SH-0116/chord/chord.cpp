#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(c<=20){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long d=b-a;
			if(d==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(d==0||b%a==0){
				cout<<b<<"\n";
				continue;
			}
			if(a%d==0){
				cout<<(a/d)*(b/d)*d<<"\n";
				continue;
			}
			if(a>d){
				cout<<(a/d+1)*(a/d+2)*d<<endl;
				continue;
			}
			if(a==1){
				cout<<b<<endl;
				continue;
			}
//			if(sqrt(d)>=a){
//				for(int i=2;i<=sqrt(d);i++){
//					if(d%i==0&&a<=i){
//						
//					}
//				}
//			}
//			for(int i=sqrt(d);i>=1;i--){
//				if(d%i==0){
//					if(i>=a){
//						
//					}
//				}
//			}
			long long minn=1e18;
			for(int i=2;i*i<=d;i++){
				if(d%i!=0) continue;
				if(i>=a) minn=min(minn,b+i-a);
				if(d/i>=a) minn=min(minn,b+d/i-a);
//				cout<<i-a<<" "<<minn<<endl; 
			}
			minn=min(minn,b+d-a);
			cout<<minn<<"\n";
		}
	}
//	if(c>15&&c<=18){
//		while(t--){
//			cin>>a>>b;
//			if(a>b) swap(a,b);
//			long long d=b-a;
//			if(d==1){
//				cout<<a*b<<"\n";
//				continue;
//			}
//			if(d==0||b%a==0){
//				cout<<b<<"\n";
//				continue;
//			}
//			if(a%d==0){
//				cout<<(a/d)*(b/d)*d<<"\n";
//				continue;
//			}
//			if(a>d){
//				cout<<(a/d+1)*(a/d+2)*d<<"\n";
//				continue;
//			}
//			
//		}
//	}
	return 0;
}
