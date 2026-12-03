#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,ans;
int x,y;
bool check(int o){
	for(int t=2;t*t<=o;t++){
		if(o%t==0) return 0;
	}
	return 1;
}
int zxys(int a,int b){
	if(b==0) return a;
	return zxys(b,a%b);
}
int erfen(int d,int low){
	int l=1,r=1e10;
	while(l<r){
		int mid=(l+r)/2;
		if(mid*d<low){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return l;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=1e18;
		cin>>x>>y;
		if(x>y){
			int z=x;
			x=y;
			y=z;
		}
		int cha=y-x;
		if(x==1||cha==0){
			cout<<y<<"\n";
			continue;
		}
		bool p=check(cha);
		if(p==1){
			if(x>cha){
				int h=erfen(cha,x);
				h=h*cha-x;
				x+=h;
				y+=h;
				int ys=zxys(x,y);
				ans=(y/ys)*(x/ys)*ys;
			}else{
				ans=2*cha;
			}
		}else{
			if(x>cha){
				int h=erfen(cha,x);
				h=h*cha-x;
				x+=h;
				y+=h;
				int ys=zxys(x,y);
				ans=(y/ys)*(x/ys)*ys;
			}else{
				for(int t=2;t*t<=cha;t++){
					if(cha%t==0&&(t>=x||(cha/t)>=x)){
						if(t>=x&&cha/t>=x)
						ans=min(ans,min(t,cha/t)+cha);
						else if(t>=x) ans=min(ans,t+cha);
						else ans=min(ans,cha/t+cha);
					}
				}
				if(ans==1e18) ans=2*cha;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
