#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int c=b-a;
		if(c==0){
			cout<<b<<'\n';
			continue;
		}
		if(c==1){
			cout<<a*b<<'\n';
			continue;
		}
		int d=(c+b-1)/c; 
//		if(cc>=16 && cc<=18){
//			int e=d*c-b;
//			cout<<(a+e)*d<<'\n';
//			continue;
//		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int e=d*c-b;
		int ans=(a+e)*d;
		for(int i=d;i<=d+500005;i++){
			int s=c*i/b;
			if(c*i%s==0 || s<=0){
				
			}
			else{
				continue;
			}
//			cout<<i<<' '<<s<<"  ";
			int e=(c*i-b*s)/s;
//			cout<<(a+e)*i<<' ';
			ans=min((a+e)*i,ans);
		}
		cout<<ans<<'\n';
//		int e=d*c-b;
//		cout<<(a+e)*d<<'\n';
	}
	return 0;
}
/*

*/
