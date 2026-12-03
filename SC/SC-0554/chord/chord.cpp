#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int dirt=b-a;
		int ans=a*b/__gcd(a,b);
		if(dirt==0){
			cout<<a<<'\n';
			continue;
		}
//		cout<<dirt<<endl;
		for(int i=1;i*i<=dirt;i++){
			if(dirt%i==0){
				if(a%i==b%i){
					int x=i-a%i;
					ans=min(ans,(a+x)*(b+x)/i);
//					cout<<x<<endl;
				}
				int n=dirt/i;
				if(a%n==b%n){
					int x=n-a%n;
					ans=min(ans,(a+x)*(b+x)/n);
//					cout<<x<<endl;
				}
			}
		}
		cout<<ans<<'\n';
	}
	/*
	好像b-a是定值
	新的gcd是b-a的因数
	t*(sqrt(dirt))卡卡就过了
	*/
	return 0;
}