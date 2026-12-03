#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int mygcd(int a,int b){
	if(a<b) swap(a,b);
	if(a%b==0) return b;
	else return mygcd(b,a%b);
}
int mylcm(int a,int b){
	return a*b/mygcd(a,b);
}
//vector<int>v;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int c=b-a;
	int ans=mylcm(a,b);
	//c=(k-1)x
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			int j=c/i;
			//I. iΪk-1 jΪx
			 int k=i+1,x=j;
			 if(x>=a){
			 	int y=x*k;
			 	ans=min(ans,y);
			 }
			k=j+1,x=i;
			if(x>=a){
				int y=x*k;
				ans=min(ans,y);
			}
		}
	} 
	cout<<ans<<endl;
//	v.push_back(ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
