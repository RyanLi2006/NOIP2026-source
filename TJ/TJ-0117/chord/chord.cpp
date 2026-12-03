#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int c,t; 
long long a,b,d[N],e[N];
long long su(long l,long long r){
	long long y=r%l;
	if(l%y==0){
		return y;
	}
	return su(y,l);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			long long c=a;
			a=b;
			b=c;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		long long x=b-a;
		if(c>=16&&c<=18){
			if(a<=x){
				cout<<b+(x-a)<<'\n';
				continue;
			}
			if(a>x){
				long long h=su(a,b);
				cout<<h*(a/h)*(b/h)<<'\n';
				continue;
			}
		}
		if(a>x){
			long long h=su(a,b);
			cout<<h*(a/h)*(b/h)<<'\n';
			continue;
		}
		for(int i=0;i<=x-a;i++){
			if(x%(a+i)==0){
				cout<<b+i<<'\n';
				break;
			}
		}
	}
	return 0;
} 
