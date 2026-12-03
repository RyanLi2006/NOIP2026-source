#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n,p;
int a[10];
set<int>m;
int haash(){
	int num=0;
	for(int i=0;i<n;i++){
		num=num*10+a[i];
	}
	return num;
} 
int calc(){
	int num=0;
	for(int i=0;i<n;i++){
		num+=a[i];
	}
	return num;
}
int qpow(int a,int b){
	if(b==0) return 1;
	if(b==1) return a%(1000000007);
	int c=qpow(a,b/2);
	if(b&1) return c*c%(1000000007)*a%(1000000007);
	else return c*c%(1000000007); 
}
int ans;
void dfs(){
	int h=haash();
//	if(h==120) cout<<"!!!";
	if(m.count(h)==1) return ;
	m.insert(h);
	ans+=qpow(p,calc());
	ans%=(1000000007);
	int t[10];

	for(int i=0;i<n;i++){
		for(int l=i;l>=0;l--){
			for(int r=i;r<n;r++){
			//	if(h==110&&l==2&&r==2&&i==2) cout<<"!!!";
			for(int j=0;j<n;j++){
				t[j]=a[j];
			}
				for(int j=l;j<=r;j++){
					a[j]=i+1;
				//	if(h==110&&l==2&&r==2&&i==2&&j==3) cout<<"!!!???";
				}
				//if(h==110&&l==2&&r==2&&i==2&&a[3]==3) cout<<"!!!???";
//				//if(h==110&&l==2&&r==2&&i==2) {
//					for(int k=0;k<n;k++)
//						cout<<a[k]<<' ';
//					cout<<endl;
//				}
				//if(haash()==120) cout<<"GOOD";
				dfs();
				for(int j=0;j<n;j++){
					a[j]=t[j];
				}
			}//什么玄学问题。原始数组是110，修改一次跟我说是323，这谁不怕 
			//正着枚举和倒着 枚举结果怎么还不一样 
			
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	dfs();
//	for(int i:m){
//		cout<<i<<endl;
//	}
	cout<<ans<<endl;
	ans=0;
	
}
signed main(){
	//freopen("bird.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
} 
//3 1 2 1 0

