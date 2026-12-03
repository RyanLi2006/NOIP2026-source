#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
bool check(int g,int x){
	if(g*x>=b) return true;
	return false;
}
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int gap=a-b;
		if(gap==0){
			cout<<a<<'\n';
			continue;
		}
		if(gap<b){//差值比最小的小 
			int l=0,r=1e18/gap,mid=(l+r)>>1;
			while(l+1<r){
				mid=(l+r)>>1;
//				cout<<mid<<' '<<check(gap,mid)<<'\n';
				if(check(gap,mid)) r=mid;
				else l=mid;
			}
			int res=gap*r-b;
			a=a+res,b=gap*r;
			int ans=a*b/gcd(a,b);
			cout<<ans<<'\n';
		}else{//差值比最小的大 
//			int l=1,r=gap,mid=(l+r)>>1;
//			while(l<r){
////				cout<<mid<<' '<<check2(gap,mid)<<'\n';
//				if(gap%mid==0&&mid>b) r=mid-1;
//				else if(gap%mid==0&&mid<b)l=mid+1;
//				else if(gap%mid!=0&&)
//				mid=(l+r)>>1;
//			}
//			int res=gap/mid-b;
//			a=a+res,b=gap/mid;
//			int ans=a*b/gcd(a,b);
//			cout<<ans<<'\n';
			if(c<=15){
				int res=1e9;
				for(int i=b;i<=gap;i++){
					if(gap%i==0) res=min(res,i);
				}
				a=a+res-b,b=res;
				int ans=a*b/gcd(a,b);
				cout<<ans<<'\n';
			}else{
				a=a+gap-b,b=gap;
				int ans=a*b/gcd(a,b);
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
}

