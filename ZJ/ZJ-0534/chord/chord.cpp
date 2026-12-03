#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){//b>a
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int cha=b-a;
		if(a<cha){
			int k=cha/a;
			for(int i=k;i>=1;i--){
				if(cha%i==0){
					int u=cha/i;
					cout<<u-a+b<<"\n";
					break;
				}
			}
			/*
			for(int i=1;i<=cha-a;i++){
				if(cha%(a+i)==0){
					cout<<b+i<<"\n";
					break;
				}
			}
			*/
			continue;
		}
		for(int i=0;i<=a-b+a;i++){
			if((b+i)%cha==0){
				a+=i;
				b+=i;
				int x=__gcd(a,b);
				ll y=1ll*a/x*b;
				cout<<y<<"\n";
				break;
			}
		}
		
	}
	
	return 0; 
}

