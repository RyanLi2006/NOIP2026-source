#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5009,MOD=1e9+7;
int n,p[N*N],a[N];
int prm[N];
bool jx(int l,int r){
//	cout<<"jx"<<l<<' '<<r<<endl;
	if(l>r) return true;
	for(int x=l;x<=r;x++){
		if(prm[x]==a[x]) if(jx(l,x-1)&&jx(x+1,r)) return true;
	}
	for(int x=l;x<=r;x++){
		if(prm[x]<l||prm[x]>r) return false;
	}
	for(int x=l;x<=r;x++){
		if(prm[x]<x){
			for(int i=prm[x];i<x;i++) if(prm[i]>=x) return false;
		}
		else if(prm[x]>x){
			for(int i=x+1;i<=prm[x];i++) if(prm[i]<=x) return false;
		}
	}
	return true;
}
//bool jdg(int l,int r){
//	if(prm[x]==x) return true;
//	if(prm[x]==a[x]) if(jx(1,x-1)&&jx(x+1,n)) return true;
////	if(prm[x]<l||prm[x]>r) return false;
//	if(prm[x]<x){
//		for(int i=prm[x];i<x;i++) if(prm[i]>=x) return false;
//	}
//	else{
//		for(int i=x+1;i<=prm[x];i++) if(prm[i]<=x) return false;
//	}
//	return true;
//}
int dx(int x){
	if(x==n+1){
		int s=0;
//		for(int i=1;i<=n;i++) cout<<prm[i]<<' ';
//		cout<<endl;
		if(!jx(1,n)) return 0;
		for(int i=1;i<=n;i++){
			s+=prm[i];
		}
//		for(int i=1;i<=n;i++) cout<<prm[i]<<' ';
//		cout<<endl;
		return p[s];
	}
	int ret=0;
	if(a[x]==0) prm[x]=0,ret+=dx(x+1);
	for(int i=1;i<=n;i++) {
		prm[x]=i;
		ret+=dx(x+1); 
	}
	return ret%MOD;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p[1];
		p[0]=1;
		for(int i=2;i<=5000*5000;i++) p[i]=p[i-1]*p[1]%MOD;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<dx(1)<<'\n';
	}
	return 0;
}
