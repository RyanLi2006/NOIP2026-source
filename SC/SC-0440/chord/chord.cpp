#include<bits/stdc++.h>
using namespace std;
long long f(long long l,long long k){
	if(l<k) swap(l,k);
	if(k==0) return l;
	else return f(l%k,k);
}
bool zhishu(int z){
	for(int i=2;i*i<=z;i++){
		if(z%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,r=0,w=0,minn;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		w=abs(a-b);
		if(a==1||b==1||w==0) cout<<a<<endl;
		else if(a*b==0) cout<<0<<endl;
		else if(a%b==0) cout<<a<<endl;
		else if(w==1) cout<<a*b<<endl;
		else if(zhishu(w)) {
			if(a%w==0)cout<<a*b/w;
			else{
				r=a/w+1;
				a=r*w;
				cout<<a*(a-w)/w<<endl;
			}
		}else{
			minn=1e12;
			for(int i=1;i<=w;i++){
				minn=min(minn,(a+i)*(b+i)/f(a+i,b+i));
		}
		cout<<minn<<endl;
		}
	}
	return 0;
}