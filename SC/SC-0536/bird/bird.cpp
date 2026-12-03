#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+3;
int c,T,n;
long long p;
int a[MAXN];
set<int> s;
void dfs(int x){
	int res=0;
	for(int i=1;i<=n;i++) res=res*10+a[i];
	s.insert(res);
	if(x>n) return ;
	int tmp[7];
	for(int i=1;i<=n;i++) tmp[i]=a[i]; 
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			a[l]=i;			
			for(int r=i;r<=n;r++){
				a[r]=i;
				dfs(x+1);
			}
			for(int r=i;r<=n;r++) a[r]=tmp[r];
		}
		for(int l=i;l>=1;l--) a[l]=tmp[l];
	}
	return ;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p; 
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1); //cout<<"**";
		long long ans=0;
		for(int i:s){
			int t=i;
			long long res=0,s=1;
//			cout<<i<<' ';
			while(t){
				res+=t%10;
				t/=10;
			}
			for(int j=1;j<=res;j++) s*=p;
			ans+=s;
		}
		cout<<ans<<"\n";
		s.clear();
	}
	return 0;
}