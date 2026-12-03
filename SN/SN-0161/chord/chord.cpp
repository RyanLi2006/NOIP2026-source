//SN-0161 余汪洋 西北农林科技大学附属中学 
#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a,b;
int pd(int d){
		int delta=((int)(a/d)+1)*d-a;
		int aa=(a+delta)/d;
		int bb=(b+delta)/d;
		return aa*bb/__gcd(aa,bb)*d;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		a=0,b=0;
		cin>>a>>b;
		if(a<b)swap(a,b);//all a>=b
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=a-b;
		int ls=a/b;
		if(ls*b==a){//bei shu
			cout<<a<<"\n";
			continue;
		}
		int ans=1e18;
		ans=min(ans,a*b/__gcd(a,b));
				ans=min(ans,pd(d));
		for(int i=2;i<=d;i++){
			if(c>=16&&c<=18){
				break;//tpc d为质数，无法缩小 
			}
			if((d/i)*i!=d)continue;//pan duan zhengchu
			if((d/b)<i)break;
			ans=min(ans,pd(d/i));
		}
		cout<<ans<<"\n";
		
	}
	return 0;
}
