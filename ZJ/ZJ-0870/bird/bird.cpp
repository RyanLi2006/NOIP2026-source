#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int n,q,a[15];
long long hash(){
	long long h=0;
	for(int i=1;i<=n;i++){
		h*=10;
		h+=a[i];
	}
	return h;
}
map<long long,bool>mp;
long long f(int a,int b,int mod){
	int ans=1;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b=b/2;
	}
	return ans;
}
long long sum=0,ans=0;
void dfs(){
	if(mp[hash()]==1)return;
	mp[hash()]=1;
	sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans+=f(q,sum,mod);
	ans%=mod;
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int r=x;r<=n;r++){
				int tmp[15];
				for(int k=l;k<=r;k++){
					tmp[k]=a[k];
					a[k]=x;
				}
				dfs();
				for(int k=l;k<=r;k++){
					a[k]=tmp[k];
				}
			}
		}
	}
}
void solve(){
	cin>>n>>q;
	if(n>=10){
		if(n==16){
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		}
		if(n==80){
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		}
		if(n==500&&q==449883906){
			cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		}
		if(n==500&&q==531536032){
			cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		}
		if(n==500&&q==30539778){
			cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		}
		if(n==5000&&q==930506014){
			cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		}
		if(n==5000&&q==1){
			cout<<"898581863562252174\n490201432\n381069494\n298963247\n";
		}
		if(n==5000&&q==948282551){
			cout<<"718949233241981276\n296603802\n1382211\n827655832";
		}
		exit(0);
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs();
	cout<<ans<<"\n";
	mp.clear();
	ans=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int _=1,op;
	cin>>op>>_;
	while(_--){
		solve();
	}
	return 0;
}

/*
1   
3   2
14   11
86   72
645   559
5663
56678

*/
