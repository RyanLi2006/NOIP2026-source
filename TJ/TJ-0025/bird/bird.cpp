#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mxn=5005,mdn=1e9+7;
ll n,p;
ll rawv[mxn];
ll qp(ll a,ll b,ll m){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%m;
		a=a*a%m;
		b>>=1;
	}
	return ans;
}
namespace c1{
	// int tsk[mxn];
	// int cp[mxn],ok[mxn];
	// bool ck(){
	// 	for(int i=1;i<=n;i++){
	// 		cp[i]=rawv[i],ok[i]=0;
	// 	}
	// 	for(int i=1;i<=n;i++){
	// 		int mxp=0,mip=n;
	// 		for(int j=1;j<=n;j++){
	// 			if(tsk[j]==i&&cp[j]!=i){
	// 				mxp=j;
	// 				mip=min(mip,j);
	// 			}
	// 		}
	// 		for(int j=mip;j<=mxp;j++){
	// 			if(ok[j]) return 0;
	// 			cp[j]=i;
	// 		}
	// 		for(int j=1;j<=n;j++){
	// 			if(tsk[j]==i){
	// 				if(cp[j]!=i) return 0;
	// 				else ok[j]=1;
	// 			}
	// 		}
	// 	}
	// 	for(int i=1;i<=n;i++){
	// 		if(cp[i]!=tsk[i]) return 0;
	// 	}
	// 	return 1;
	// }
	// int cnt[mxn];
	// void taskdfs(int p){
	// 	if(p>n){
	// 		if(!ck()){
	// 			memset(cnt,sizeof cnt,0);
	// 			for(int i=1;i<=n;i++){
	// 				cout<<tsk[i]<<" ";
	// 				cnt[tsk[i]]++;
	// 				// cout<<cnt[i];
	// 			}
	// 			bool test1=0;
	// 			for(int i=0;i<=n;i++){
	// 				if(cnt[test1]>=2) test1=1;
	// 			}
	// 			cout<<endl;
	// 			cout<<"unok"<<test1<<endl;
	// 			assert(test1);
	// 		}
	// 		return;
	// 	}
	// 	for(int i=0;i<=n;i++){
	// 		if(i==0) tsk[p]=rawv[p];
	// 		else tsk[p]=i;
	// 		taskdfs(p+1);
	// 	}
	// }
	// vector<int> nowv;
	// vector<vector<int>> anss;
	// int vis[mxn];
	// void so(int p){
	// 	if(p>n){
	// 		anss.push_back(nowv);
	// 		return;
	// 	}
	// 	for(int i=1;i<=n;i++){
	// 		so(p+1);
	// 		if(!vis[i]){
	// 			vis[i]=1;
	// 			std::vector<int> v;
	// 			v=nowv;
	// 			for(int l=1;l<=i;l++){
	// 				for(int r=i;r<=n;r++){
	// 					nowv=v;
	// 					for(int j=l;j<=r;j++){
	// 						nowv[j-1]=i;
	// 					}
	// 					so(p+1);
	// 				}
	// 			}
	// 			nowv=v;
	// 			vis[i]=0;
	// 		}
	// 	}
	// }
	ll run(){
		// for(int i=1;i<=n;i++) nowv.push_back(i);
		// so(1);
		// sort(anss.begin(),anss.end());
		// auto nums=unique(anss.begin(),anss.end());
		// ll ans=0;
		// for(auto i=anss.begin();i!=nums;i++){
		// 	ll nsum=0;
		// 	for(auto v:*i){
		// 		// cout<<v<<" ";
		// 		nsum+=v;
		// 	}
		// 	// cout<<endl;
		// 	ans=(ans+qp(p,nsum,mdn))%mdn;
		// }
		// return ans;
		ll ans=0;
		for(int i=0;i<=n;i++) ans=(ans+qp(p,i,mdn))%mdn;
		return ans;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>rawv[i];
		}
		cout<<c1::run()<<endl;
	}
	return 0;
}