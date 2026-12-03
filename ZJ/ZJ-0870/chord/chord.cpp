#include<bits/stdc++.h>
using namespace std;
long long x,y,a,b,t,k,l;
void solve(){
	cin>>x>>y;
	if(x>y)swap(x,y);
	//x<y
	long long ans=x*y/__gcd(x,y);
	k=y-x;
	if(x<=k){
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0){
				l=i;
				if(l>=x){
					t=l-x;
					a=x+t;
					b=y+t;
					ans=min(ans,a*b/__gcd(a,b));
				}
				l=k/i;
				if(l>=x){
					t=l-x;
					a=x+t;
					b=y+t;
					ans=min(ans,a*b/__gcd(a,b));
				}
				
			}
		}
	}else{
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0){
				//dang qian gcd wei i||k/i
				l=i;
				a=ceil(x*1.0/l)*l;
				b=ceil(y*1.0/l)*l;
				ans=min(ans,a*b/__gcd(a,b));
				l=k/i;
				a=ceil(x*1.0/l)*l;
				b=ceil(y*1.0/l)*l;
				ans=min(ans,a*b/__gcd(a,b));
			}
			
		}
	}
	
	
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int _=1,op;
	cin>>op>>_;
	while(_--){
		solve();
	}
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
*/
