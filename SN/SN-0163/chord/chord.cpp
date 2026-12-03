#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const ull MAXN = 18446744071711289344;
ull lcm(ull x,ull y){
//	if(x > MAXN/y)return MAXN;
	return (y/__gcd(x,y))*x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ull a,b;
		cin>>a>>b;
		if(b>a) swap(a,b);
		int dis = a-b;
		if(dis == 0){
			cout<<a<<endl;
		}
		else if(dis == 1){
			cout<<a*b<<endl;
		}
		else{
			ull ans = MAXN;
			for(ull i=0;i<=dis;i++){
				if((a+i) > MAXN/(b+i))continue;
				if((a+dis-i) > MAXN/(b+dis-i))continue;
				if((a+i)%(b+i) == 0){
					ans=lcm(a+i,b+i);
					break;
				}
				if((a+dis-i)%(b+dis-i) == 0){
					ans=lcm(a+dis-i,b+dis-i);
					break;
				}
				ans = min(ans,lcm(a+i,b+i));
				ans = min(ans,lcm(a+dis-i,b+dis-i));
			}	
			cout<<ans<<endl;
		}	
	}
	return 0;
}
