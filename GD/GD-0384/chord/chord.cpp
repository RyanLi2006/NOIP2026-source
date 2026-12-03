#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
int c,t,a,b,ans,pris[N],idx,notp[N];
void init(){
	for(int i=2;i<N;i++){
		if(!notp[i]) pris[++idx]=i;
		for(int j=1;j<=idx;j++){
			int p=pris[j];
			if(p*i>=N) break;
			notp[p*i]=1;
			if(i%p==0) break;
		}
	}
}
int findpri(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
//	init();
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		ans=a*b/__gcd(a,b);
//		for(int k=2;k;k++){
//			if(a-k*b<=0) break;
//			if((a-k*b)%(k-1)) continue;
//			ans=min(ans,(a-k*b)/(k-1)+a);
//		}
		int cha=a-b;
		if(16<=c&&c<=18){
			int x=cha*((a/cha)+1)-a;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));	
		}
		else if(a%cha){
			for(int i=1;i<=cha;i++){
//				int i=pris[j];
//				if(cha<i) break;
				if(cha%i) continue;
				int nc=cha/i,x=nc*((a/nc)+1)-a;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

