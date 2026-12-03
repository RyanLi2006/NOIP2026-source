#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,gap,x,ans;
void sol(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	gap=b-a;
	ans=a*b/__gcd(a,b);
	if(a<=gap){
		for(int i=1;i*i<=gap;i++){
			if(gap%i==0){
				if(i>=a)ans=min(ans,b+i-a);
				if((gap/i)>=a)ans=min(ans,b+(gap/i)-a);
			}
		}
		cout<<ans<<"\n";
		return;
	}
	else{
		int t=(a+gap-1)/gap;
		t=t*gap;
		ans=min(ans,t*(b+t-a)/gap);
		cout<<ans<<"\n";
		return;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)sol();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
