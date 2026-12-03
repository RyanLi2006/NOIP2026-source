#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int a[25];
int now[25];
int n,p;
int ans;
bool nxt(int x,int y){
	for(int i=x;i<=y;i++){
		if(a[i]!=now[i]) return true;
	}
	return false;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(a[i]!=0&&now[i]==0) return false;
	}
	int l[10],r[10],z[10];
	int nl=1,nz=now[1];
	int cnt=1;
	for(int i=2;i<=n;i++){
		if(nz!=now[i]){
			//if(now[1]==2&&now[2]==1&&now[3]==2) cout<<l[cnt]<<" "<<r[cnt]<<" "<<z[cnt]<<" "<<nl<<" "<<nz<<endl;
			l[cnt]=nl;
			r[cnt]=i-1;
			z[cnt]=now[i-1];
			cnt++;
			nl=i;
			nz=now[i];
			//if(now[1]==1&&now[2]==3&&now[3]==1) cout<<l[cnt]<<" "<<r[cnt]<<" "<<z[cnt]<<" "<<nl<<" "<<nz<<endl;
		}
	}
	l[cnt]=nl;r[cnt]=n;z[cnt]=now[n];
	//if(now[1]==2&&now[2]==1&&now[3]==2) cout<<l[1]<<' '<<r[1]<<' '<<z[1]<<endl<<l[2]<<" "<<r[2]<<" "<<z[2]<<endl<<l[3]<<" "<<r[3]<<" "<<z[3]<<endl;
	for(int i=1;i<=cnt-1;i++){
		if(z[i+1]!=0){
			if(z[i]>r[i]&&z[i+1]<l[i+1]&&nxt(l[i],r[i+1])){
				return false;
			}
		}
		if(z[i+1]==0){
			if(z[i]>r[i]&&nxt(l[i],r[i+1])){
				return false;
			}
		}
	}
	//if(now[1]==2&&now[2]==1&&now[3]==2) cout<<l[1]<<' '<<r[1]<<' '<<z[1]<<endl<<l[2]<<" "<<r[2]<<" "<<z[2]<<endl<<l[3]<<" "<<r[3]<<" "<<z[3]<<endl;
	return true;
}
int kasumi(int x,int p){
	int ans=1,base=x;
	while(p){
		if(p%2==1){
			ans*=base;
			ans%=mod;
		}
		p/=2;
		base*=base;
		base%=mod;
	}
	return ans;
}
void dfs(int x){
	if(x==n){
		//cout<<"first"<<endl;
		if(check()){
			//for(int i=1;i<=3;i++) cout<<now[i]<<' ';
			//cout<<endl; 
			int s=0;
			for(int i=1;i<=n;i++){
				s+=now[i];
			}
			ans+=kasumi(p,s);
			//cout<<kasumi(2,1)<<endl;
			ans%=mod;
			//cout<<p<<" "<<s<<endl;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		now[x+1]=i;
		dfs(x+1);
		now[x+1]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
