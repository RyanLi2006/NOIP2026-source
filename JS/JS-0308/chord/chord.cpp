#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int check1(int x,int y){
	for(int i=1;i<=sqrt(y);i++){
		if(y%i==0&&x<=i) return i;
	}
	for(int i=sqrt(y);i>=1;i--){
		if(y%i==0&&x<=y/i) return y/i;
	}
	return y;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(2*a==b){
			cout<<b<<endl;
		}
		else if(a==b){
			cout<<b<<endl;
		}
		else if(a+1==b){
			cout<<a*b<<endl;
		}
		else if(2*a<b){
			int x=a,y=b-a;
			int ggcd=check1(x,y);
			int change=ggcd-x;
			cout<<(a+change)*(b+change)/ggcd<<endl;
		}
		else if(2*a>b){
			int x=b-a,y=a;
			int change=(y+x-1)/x*x-y;
			int ggcd=x;
			cout<<(a+change)*(b+change)/ggcd<<endl;
		}
	}
	return 0;
}
