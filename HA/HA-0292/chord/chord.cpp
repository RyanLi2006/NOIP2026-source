#include<bits/stdc++.h>
using namespace std;
#define int long long
int chen,t;
int zs(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return x/i;
		}
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>chen>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int c=abs(a-b);
		if(a>b){
			swap(a,b);
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		if(c==1){
			cout<<a*b<<endl;
			continue;
		}
		if(zs(c)==0){
			if(a<=c){
				cout<<2*c<<endl;
			}else{
				int k=(a+c-1)/c;
				int aa=c*k;
				int bb=aa+c;
				cout<<bb*k<<endl;
			}
			continue;
		}
		if(a<=c){
			if(a>zs(c)){
				cout<<c*2<<endl;
				continue;
			}
			while(c%a!=0){
				a++;
				b++;
			}
			cout<<b<<endl;
			continue;
		}
		if(a>c){
			int k=(a+c-1)/c;
			int bb=c*k+c;
			cout<<bb*k<<endl;
			continue;
		}
	}
	return 0;
} 
