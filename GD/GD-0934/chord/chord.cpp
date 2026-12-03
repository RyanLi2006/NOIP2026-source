#include <bits/stdc++.h>
using namespace std;
#define int long long
int con,t,a,b,c,d,e,f;
inline int solve(int s1,int s2,int s3){
	if (s1%s3==0){
		return s1*s2/s3;
	}
	else{
		int go=(s1/s3+1)*s3-s1;
		return (s1+go)*(s2+go)/s3;
	}
}
inline int handle(int x,int y){
	int cha=b-a;
	int output=1e18;
	for (int i=1;i<=sqrt(cha)+1;i++){
		if (cha%i!=0)continue;
		output=min(output,min(solve(x,y,i),solve(x,y,cha/i)));
	}
	return output;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>con>>t;
	for (int timer=1;timer<=t;timer++){
		
		
		cin>>a>>b;

		if (a>b)swap(a,b);
		
		if (b%a==0){
			cout<<b<<"\n";
		}
		else{
			if (b<2*a){
				cout<<handle(a,b);
				cout<<"\n";
			}
			else{
				cout<<handle(a,b)<<"\n";
			}
		}
		
	}
	return 0;
}
