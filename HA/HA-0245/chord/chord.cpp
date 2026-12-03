#include <bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
int get(int x,int  y){
    for(int i=max(x,y);i<=x*y;i++){
    		if(i%x==0&&i%y==0) return i;
	}
}
bool check(int m,int n){
	if(get(a+m,b+m)<n) return true;
	else return false;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){ 
		a=0,b=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1||b-a==1){
			long long a91=a*b;
			cout<<a91<<"\n";
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		int ans=get(a,b);
		for(int i=1;i<=max(a,b);i++){
			if(check(i,ans)) ans=get(a+i,b+i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
