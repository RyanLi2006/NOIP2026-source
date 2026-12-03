#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c;
int srch1(int m,int a){
	int t=m/a;
	for(int i=t;i>=1;i--){
		if(m%i==0){
			return m/i-a;
		}
	} 
}
int srch2(int m,int a){
	int x=a/m+1;
	return (x*m)-a;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int m=b-a;
		if(m==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(m%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(c>=16&&c<=18){
			if(m>a){
				int x=m-a;
				b+=x;
				cout<<b<<'\n';
				continue;
			}
			if(m==a){
				cout<<b<<'\n';
				continue;
			}
			if(m<a){
				int x=srch2(m,a);
				b+=x;a+=x;
				int b1=b/m,a1=a/m;
				cout<<m*a1*b1<<'\n';
				continue;
			}
		}
		if(m>a){
			int x=srch1(m,a);
			b+=x;
			cout<<b<<'\n';
			continue;
		}
		if(a%m==0){
			int a1=a/m,b1=b/m;
			cout<<m*a1*b1<<'\n';
			continue;
		}
		if(m<a){
			int x=srch2(m,a);
			b+=x;a+=x;
			int b1=b/m,a1=a/m;
			cout<<m*a1*b1<<'\n';
			continue;
		}
	}
	return 0;
} 	
