#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b){
	while(b){
		int tmp=b;
		b=a%b;
		a=tmp;
	}
	return a;
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}if(a+1==b){
			cout<<a*b<<"\n";
			continue;
		}
		int mn=1e18;
		if(c>=13 && c<=15){
			int p=gcd(a,b);
			a/=p;
			b/=p;
			for(int add=0;add<=b-a;add++){
				int x=a+add;
				int y=b+add;
				if(y%x==0){
					mn=min(mn,y);
					break;
				}
				int g=lcm(x,y);
				mn=min(mn,g);
			}
			cout<<mn*p<<"\n";
			continue;
		}else if(c>=16 && c<=20){
			int p=gcd(a,b);
			a/=p;
			b/=p;
			bool f=0;
			for(int add=0;add<=min(b-a,a);add++){
				int x=a+add;
				int y=b+add;
				if(y%x==0){
					mn=min(mn,y);
					f=1;
					break;
				}
				int g=lcm(x,y);
				mn=min(mn,g);
			}
			if(f){
				cout<<mn*p<<"\n";
				continue;
			}
			for(int add=b-a;add>min(b-a,a);add--){
				int x=a+add;
				int y=b+add;
				if(y%x==0){
					mn=min(mn,y);
					break;
				}
				int g=lcm(x,y);
				mn=min(mn,g);
			}
			cout<<mn*p<<"\n";
			continue;
		}
		for(int add=0;add<b;add++){
			int x=a+add;
			int y=b+add;
			if(y%x==0){
				mn=min(mn,y);
				break;
			}
			int g=lcm(x,y);
			mn=min(mn,g);
		}
		cout<<mn<<"\n";
	}
	return 0;
}
