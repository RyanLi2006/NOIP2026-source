#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,n;
unsigned long long d;
bool ans;
bool func(int a,int b){
	n=abs(a-b);
	for(int i=2;i*1<=n;i++){
		if(n%i==0)return 1;
	}
	return 0;
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(b==1){
			cout<<a<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=func(a,b);
		if(ans){
			if(a>b){
				while(a%b!=0){
					a++;
					b++;
				}
				cout<<a<<'\n';
				continue;
			}else{
				while(b%a!=0){
					a++;
					b++;
				}
				cout<<b<<'\n';
				continue;
			}
		}else{
				d=a*b;
				cout<<d<<'\n';
	    }
	}
	fclose(stdin);
	return 0;
	//rp++;
	//qiu najiang;
}
