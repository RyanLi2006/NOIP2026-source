#include <bits/stdc++.h>
using namespace std;
#define int long long
inline bool check(int x,int y){
	if(x>y)swap(x,y);
	for(int i=2;i<=x;i++){
		if(x%i==0&&y%i==0)return 0;
	}
	return 1;
}
inline int fx(int x){
	if(x%2==0)return 2;
	for(int i=3;i<=x;i+=2){
		if(x%i==0)return i;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,n;
	cin>>c >>n;
	for(int ytu=1;ytu<=n;ytu++){
		int x,y;
		cin>>x >>y;
		if(x>y)swap(x,y);
		int cha=y-x;
		if(cha==0){
			cout<<x<<endl;
			continue;
		}
//		if(cha<x){
//			int ans=x*y;
//			cout<<ans<<endl;
//			continue;
//		}	
		if(cha==1){
			cout<<x*y<<endl;
			continue;
		}
		if(cha<x){
			int mx=fx(cha);
			int mid=x/mx;
			if(x%mx!=0)mid+=1;
			x=mid*mx;
			y=x+cha;
			while(x%2==0&&y%2==0){
				x/=2;
			}
			for(int i=3;i<=x;i+=2){
				while(x%i==0&&y%i==0){
					x/=i;
				}
			}
			int ans=x*y;
			cout<<x*y<<endl;
			continue;
		}
		if(cha>x){
			for(int i=2;i*i<=cha;i++){
			while(cha%i==0){
				if(cha/i>=x)cha/=i;
				if(cha/i<x)break;
			}
		}
		y=y+cha-x;
		int ans=max(cha,y);
		cout<<ans<<endl;
		}
		
	}
}
