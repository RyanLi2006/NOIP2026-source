#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
int c,t;
int s(int x,int y){
	while(x!=0&&y!=0){
		int z=y%x;
		y=x;
		x=z;
	}
	return y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		} 
		if(abs(a-b)==2){
			if(a%2==1){
				cout<<(a+1)*(b+1)/2<<endl;
				continue;
			}
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(a<=1000&&b<=1000){
			ll ans=a*b/s(a,b);
			for(int i=1;i<=1000;i++){
				int m=s((a+i),(b+i));
				if(((a+i)*(b+i)/m)<ans){
					ans=(a+i)*(b+i)/m;
				}
			}
			cout<<ans<<endl;
			continue;
		}
		ll ans=a*b/s(a,b);
		for(int i=1;i<=100000;i++){
			int m=s((a+i),(b+i));
			if(((a+i)*(b+i)/m)<ans){
				ans=(a+i)*(b+i)/m;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
