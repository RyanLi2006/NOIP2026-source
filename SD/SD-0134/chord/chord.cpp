#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
LL gc_d(LL x,LL y){
	if(y==0)return x;
	return gc_d(y,x%y);
}
LL lc_m(LL x,LL y){
	return x/gc_d(x,y)*1ll*y;
}
inline LL ma_x(LL x,LL y){
	return (x<y?y:x);
}
inline LL mi_n(LL x,LL y){
	return (x<y?x:y);
}
vector<int> ys;
int c,t,a,b,xxx;
LL ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ys.clear();
		ys.shrink_to_fit();
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a%b==0||b%a==0){
			ans=ma_x(a,b);
			cout<<ans<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*1ll*b<<'\n';
			continue;
		}
		ans=lc_m(a,b);
//		if(isprime(b-a)){
//			LL x=b/(b-a);
//			LL y=x+1;
//			cout<<x*1ll*y*(b-a)<<'\n';
//			continue;
//		}
		xxx=b-a;
		for(int i=1;i<=xxx/i;++i){
			if(xxx%i==0){
				ys.emplace_back(i);
				if(i!=xxx/i)ys.emplace_back(xxx/i);
			}
		}
		for(LL i:ys){
			LL x=((a+i-1ll)/i)*i;
			LL y=((b+i-1ll)/i)*i;
			ans=mi_n(ans,lc_m(x,y));
		}
		cout<<ans<<'\n';
		
	}
	return 0;
}
