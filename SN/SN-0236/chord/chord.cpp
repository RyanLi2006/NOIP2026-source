//SN-0236 冯宇辰 西北工业大学附属中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,x,y,ans,d;
int gcd(int a,int b){
	return (b==0?a:gcd(b,a%b));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b,ans=a*b/gcd(a,b);
		for(int i=1;i*i<=d;i++)
			if(d%i==0){
				x=a+(i-a%i),y=b+(i-b%i);
				ans=min(ans,x*y/gcd(x,y));
				x=a+((d/i)-a%(d/i)),y=b+((d/i)-b%(d/i));
				ans=min(ans,x*y/gcd(x,y));
			}
		cout<<ans<<"\n";
	}
}
