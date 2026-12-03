#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
ull c,t,a,b;
ull gcd(ull u,ull v){
	if(u%v==0) return v;
	return gcd(v,u%v);
}
ull work(ull u,ull v){
	if(u>v){
		swap(u,v); 
	}
	if(gcd(u,v)==1) return u*v;
	for(ull i=1;i;i++){
		if((v*i)%u==0){
			return v*i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int st=1,dx=1;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ull ans=work(a,b);
		for(int x=1;x;x+=1){
			ull t;
			if(a+x>b||b+x>ans) break;
			t=work(a+x,b+x);
			if(t>=ans) continue;
			ans=t;
		}
		cout<<ans<<endl; 
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
