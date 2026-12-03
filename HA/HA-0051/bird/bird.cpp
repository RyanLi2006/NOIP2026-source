#include<bits/stdc++.h>
using namespace std;
int n,p;
int a[102000];
int tmp[102000];
int mod=1e9+7;
int fpw(int base,int index){
	long long b=base;
	long long rt=1;
	while(index){
		if(index&1)rt*=b;
		b*=b;
		b%=mod;
		rt%=mod;
		index>>=1;
	}
	return rt;
}
int ans=0;
void dfs(int pos,int mxn){
	if(pos>n){
		int s=0;
		for(int i=1;i<=n;i++){
			
			if(tmp[i]!=0){
				s+=tmp[i];
				cout<<tmp[i]<<" ";
			}
			else{
				s+=a[i];
				cout<<a[i]<<" ";
			}
		}
		cout<<"\nans: "<<s<<"\n";
		ans+=fpw(p,s);
		ans%=mod;
		return ;
	}
	if(mxn<pos){
		tmp[pos]=0;
		dfs(pos+1,mxn); 
	}
	for(int i=max(min(pos,mxn),1);i<=n;i++){
		if(mxn<pos&&i==a[pos])continue; 
		tmp[pos]=i;
		dfs(pos+1,max(mxn,i)); 
	}
	

}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}

