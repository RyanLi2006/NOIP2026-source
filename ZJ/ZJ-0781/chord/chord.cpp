#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,cha,minn=1e18;
int ma(int x,int y){
	int l=1,r=1e9,mid,ans;
	while(l<=r){
		mid=(l+r)/2;
		if(x*mid>=y){
			r=mid-1;
			ans=mid;
		}
		else l=mid+1;
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		minn=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		cha=b-a;
		if(cha==0){
			cout<<a<<"\n";
			continue;
		}
		if(cha==1){
			cout<<a*b<<"\n";
			continue;
		}
		int djt=0,k1=0,k2=0,cha_k=0;
		for(int i=1;i<=sqrt(cha);i++){
			if(cha%i==0){
				djt=i,k1=ma(djt,a),k2=ma(djt,b);
				cha_k=__gcd(k1,k2);
				minn=min(minn,djt*k1/cha_k*k2);
				djt=cha/i,k1=ma(djt,a),k2=ma(djt,b);
				cha_k=__gcd(k1,k2);
				minn=min(minn,djt*k1/cha_k*k2);
			}
		}
		cout<<minn<<"\n";
	}
}
