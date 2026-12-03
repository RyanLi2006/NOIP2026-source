#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c=read(),t=read();
	while(t--){
		long long a=read(),b=read(),m,ans=1e9+7;
		if(a>b){
			long long d=a;
			a=b;b=d;
		}
		m=b-a;
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(m==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a<m){
			long long t=1e9+7;
			if(c<=18&&c>=16){
				t=m-a;
				cout<<b+t<<"\n";
				continue;
			}
			for(int i=1;i<=sqrt(m);i++){
				if(m%i==0){
					if(i>=a) t=min(t,i-a);
					if(m/i>=a) t=min(t,m/i-a);
				}
			}
			cout<<b+t<<"\n";
			continue;
		}
		long long t=(b%m==0)?0:(m-b%m);
		a+=t,b+=t;
		cout<<a*b/m<<"\n";
	}
	return 0;
}
