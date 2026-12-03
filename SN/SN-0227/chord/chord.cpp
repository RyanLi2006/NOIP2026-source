//SN-0227 韩亦书 西安高新第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int lcm(int x,int y){return x*y/gcd(x,y);}
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		if(a-b>b){
			int ans=1e18;
			for(int i=1;i*i<=a-b;i++){
				if(i>=b){
//					cout<<i<<" "<<a+i-b<<" "<<lcm(i,a+i-b)<<" !!!\n";
					ans=min(ans,lcm(i,a+i-b));
				}
				if((a-b)%i==0&&(a-b)/i>=b){
//					cout<<(a-b)/i<<" "<<a+(a-b)/i-b<<" "<<lcm((a-b)/i,a+(a-b)/i-b)<<" $$$\n";
					ans=min(ans,lcm((a-b)/i,a+(a-b)/i-b));
				}
			}
			ans=min(ans,lcm(a,a+a-b));
			cout<<ans<<"\n";
		}else{
			int x=a-b;
//			cout<<x<<"\n";
			int sum=(a+x-1)/x*x;
//			cout<<sum-a<<" "<<b+a-sum<<"\n";
			cout<<lcm(sum,b+sum-a)<<"\n";
		}
	}
	return 0;
}
/*
//freopen("chord1.in","w",stdin);
//freopen("chord.out","r",stdout);
//	freopen("chord6.in","w",stdin);
//	freopen("chord.out","r",stdout);
10:51才做出来，太区了。
差点把brave看成T1了，就说咋这么难 
关注1431716谢谢。 
*/
