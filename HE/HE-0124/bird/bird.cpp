#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t,ans,a[500],b[500],mol=1000000007;
int c[500],d[500],n,p;
bool vis[1000006];
vector<int> mieval;
int ksm(int a,int b){
	if(b==0){
		return 1;
	}
	if(b==1){
		return a%mol;
	}
	int num=ksm(a,b/2);
	num=(num*num)%mol;
	if(b%2==1){
		num=(num*a)%mol;
	}
	return num;
}
void check(int x){
	if(x==n+1){
//		cout<<"a";
		int shu=0,aa=0;
		for(int i=1;i<=n;i++){
			shu=shu*10+d[i];
			aa+=d[i]; 
			aa%=mol;
		}
		
//		cout<<shu;
//		cout<<"a";
		if(vis[shu]==0){
//			cout<<"a";
			vis[shu]=1;
			mieval.push_back(shu);
//			cout<<'a';
//			cout<<p<<aa;
			ans+=ksm(p,aa);
			ans%=mol;
//			for(int i=1;i<=n;i++){
//				cout<<d[i]<<' ';
//			}
//			cout<<'\n';
//			cout<<"a";
		}
		return;
	}
	check(x+1);
	for(int l=c[x];l>=1;l--){
		for(int r=c[x];r<=n;r++){
			int e[500];
			for(int i=l;i<=r;i++){
				e[i]=d[i];
			}
			for(int i=l;i<=r;i++){
				d[i]=c[x];
			}
			check(x+1);
			for(int i=l;i<=r;i++){
				d[i]=e[i];
			}
		}
	}
	return;
}
void dfs(int x){
	if(x==n+1){
//		for(int i=1;i<=n;i++){
//			cout<<c[i]<<' ';
//		}
		check(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(c[i]==0){
			c[i]=x;
			b[x]=i;
			dfs(x+1);
			c[i]=0;
			b[x]=0;
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i]=a[i];
			b[i]=0;
			c[i]=0;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
		for(int i=0;i<mieval.size();i++){
			vis[mieval[i]]=0;
		}
		mieval.clear();
	}
	return 0;
}
/*

*/
