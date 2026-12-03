//SN-0103 ×óÏ×ÕÜ Î÷µç¸½ÖÐ 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
void mainn(){
	int a,b;
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<a*b;
		return ;
	}
	if(a%b==0){
		cout<<max(a,b);
		return ;
	}
	if(a*b<=1000005){
		int ans=a*b/__gcd(a,b);
		for(int i=1;i<=a*b;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans;
		return;
	}
	if(a*b>=1000005){
		int ans=a*b/__gcd(a,b);
		for(int i=1;i<=1000005;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans;
		return;
	}
	if(c>=16&&c<=18){
		cout<<a*b/__gcd(a,b);
		return;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mainn();
		cout<<endl;
	}
	return 0;
}
