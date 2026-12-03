#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e6+5;
int x_,y_,c,t,ret,op,num;
struct aa{
	int x,y;
}ans[N];
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void init(){
	memset(ans,0,sizeof(ans));
	num=0;
}
int check(int k,int a,int b){
	return(1ll*k*b>=1ll*x_ && 1ll*(k+a)*b>=1ll*y_);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		init();
		scanf("%lld%lld",&x_,&y_);
		if(x_==y_){
			printf("%lld\n",x_);
			continue;
		}
		if(x_>y_) swap(x_,y_);
		ret=y_-x_;
		op=(y_*x_)/gcd(y_,x_);
//		cout<<op<<'\n';
		ans[++num].x=1;ans[num].y=ret;
		if(ret!=1) ans[++num].x=ret,ans[num].y=1;
		for(int i=2;i*i<=ret;i++){
			if(ret%i==0){
				ans[++num].x=i;ans[num].y=ret/i;
				if(i*i!=ret) ans[++num].x=ret/i,ans[num].y=i;                                                                                                                                                                                                                  
			}
		}
		for(int i=1;i<=num;i++){
			int l=1,r=1e9,cnt=0;
			while(l<r){
				if(cnt>=1000) break;
				cnt++;
				int mid=(l+r)/2;
				if(check(mid,ans[i].x,ans[i].y)) r=mid;
				else l=mid+1;
			}
//			cout<<k<<'\n';
//			cout<<k*ans[i].y<<" "<<(k+ans[i].x)*ans[i].y<<" "<<(ans[i].x+k)*k*ans[i].y<<"\n";
			op=min(op,1ll*(ans[i].x+l)*l*ans[i].y);
		}
		printf("%lld\n",op);
	} 
	return 0;
}