#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	return (b==0)?a:gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
inline bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return false;
	}
	return true;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==1||b==1)cout<<max(a,b)<<'\n';
	else if(a==b)cout<<a<<'\n';
	else if(abs(a-b)==1)cout<<a*b<<'\n';
	else{
		if(a<b)swap(a,b);
		if(a%b==0)cout<<a<<'\n';
		else{
			int tmp=a-b;
//			cout<<"__"<<tmp<<'\n';
			if(a%tmp==0){
				cout<<lcm(a,b)<<'\n';
			}else{
				int tmpa=(a/tmp+1)*tmp;
				int tmpb=(b/tmp+1)*tmp;				
				if(check(a-b)){
					cout<<lcm(tmpa,tmpb)<<'\n';
				}else{
					for(int i=b+1;i<tmpb;i++){
//					cout<<i<<" ";
						if(tmp%i==0){
							cout<<i+tmp<<'\n';
							return ;
						}
					}
					cout<<lcm(tmpa,tmpb)<<'\n';
				}
			}
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
398999 1198999
*/