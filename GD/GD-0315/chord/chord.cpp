#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int _,T;
int ans;
int solve(int x,int y){
	int base=x*y,sum=1,ji=sqrt(x);
	for(int i=2;i<=ji+1;i++){
		while(x%i==0){
			if(y%i==0)sum*=i,y/=i;
			if(y%(x/i)==0)sum*=x/i,y/=(x/i),x=i;
			x/=i;
		}
		while(y%i==0){
			if(x%(y/i)==0)sum*=y/i,x/=(y/i),y=i;
			y/=i;
		}
	}
	return base/sum;
}
int check(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>T;
	while(T--){
		int x,y;
		cin>>x>>y;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(x>y)swap(x,y);
		ans=x*y;
		int dis=y-x;
		if(x>=dis||check(dis)){
			int ji=(x-1)/dis+1;
			ans=ji*(ji+1)*dis;
		}else{
			for(int i=0;i<=dis;i++){
				if(dis%(x+i)==0){
					ans=solve(x+i,y+i);
					break;
				}
			}
		}
		cout<<ans<<endl;
	}
}
