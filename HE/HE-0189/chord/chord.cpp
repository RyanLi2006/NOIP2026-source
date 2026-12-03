#include <bits/stdc++.h>
using namespace std;
int r,t;
long long a,b;
int gcd(int a, int b){
	return b?gcd(b,a%b):a;
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>r>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		long long c=max(a,b);long long d=min(a,b);
		int ch=c-d;
		if(c%d==0) cout<<c<<endl;
		else if(a-b==1 || b-a==1) cout<<a*b<<endl;
		else if(a%ch==0 && b%ch==0) cout<<a/ch*b<<endl;
		else if(ch>d){
			for(int k=1;k<=ch;k++){
				if((c+k)%(d+k)==0){
					cout<<c+k<<endl;
					break;
				}
			}
		}
		else{
			for(int k=1;k<=c;k++){
				if(k*ch>=d){
					int delta=k*ch-d;
					if((c+delta)%(d+delta)==0){
						cout<<c+delta<<endl;
						break;
					}else{
						cout<<(c+delta)*k<<endl;
						break;
					}

				}
			}
		}
		/*if(c%d==0) cout<<c<<endl;
		else if(a-b==1 || b-a==1) cout<<a*b<<endl;
		else{
			for(int j=0;j<=c;j++){
				cout<<lcm(a+j,b+j);
			}
		}*/
	}
	return 0;
} 
