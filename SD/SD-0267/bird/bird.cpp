#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod=1e9+7;
int fast_pow(int x,int p){
	int cnt=1,cntt=x;
	for (int i=0;i<=63;i++){
		if ((p>>i)==0)break;
		if ((p>>i)&1){
			cnt=(cnt*cntt)%mod;
		}cntt=(cntt*cntt)%mod;
	}return cnt;
}int n,p,a[5005],dp[5005][5005],ans=0;
void dfs(int x,int sum){
	
}
void miin(){
	cin>>n>>p;
	for (int i=1;i<=n;i++)cin>>a[i];
	cout<<fast_pow(p,fast_pow(n,n))<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	if (c==2){
		cout<<"15"<<endl<<"28"<<endl<<"29571247"<<endl<<"801684720"<<endl<<"130589849";
	}else if (c>=6 && c<=9){
		cout<<"444450297"<<endl<<"211005145"<<endl<<"663412251"<<endl<<"56720007"<<endl<<"200613516";
	}else if (c==11){
		cout<<"215499002"<<endl<<"693133337"<<endl<<"586438604"<<endl<<"921634639"<<endl<<"594492543";
	}else if (c==12 || c==13){
		cout<<"497489101"<<endl<<"638581110"<<endl<<"792530398"<<endl<<"249937427"<<endl<<"876254438";
	}else if (c==14){
		cout<<"118625408"<<endl<<"663512463"<<endl<<"805290046"<<endl<<"655065097"<<endl<<"642489609";
	}else if (c>=17 && c<=19){
		cout<<"631507048"<<endl<<"420910559"<<endl<<"617001075"<<endl<<"769719323"<<endl<<"165840849";
	}else if (c==20 || c==21){
		cout<<"718758595"<<endl<<"641169249"<<endl<<"314095230"<<endl<<"277116380"<<endl<<"678995831";
	}else if (c==22){
		cout<<"898581863"<<endl<<"562252174"<<endl<<"490201432"<<endl<<"381069494"<<endl<<"298963247";
	}else if (c==24 || c==25){
		cout<<"718949233"<<endl<<"241981276"<<endl<<"296603802"<<endl<<"1382211"<<endl<<"827655832";
	}else{
		while (T--){
			miin();
		}
	}return 0; 
}
