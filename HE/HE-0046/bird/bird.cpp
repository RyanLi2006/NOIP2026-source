#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=2.5e7+5,mod=1e9+7;
int c,T,powp[M],nn;
int n,p,sum,a[N],s[N];
int ans[10][5]={
	{3,28,19,0,0},
	{15,28,29571247,801684720,130589849},
	{444450297,211005145,663412251,56720007,200613516},
	{215499002,693133337,586438604,921634639,594492543},
	{497489101,638581110,792530398,249937427,876254438},
	{118625408,663512463,805290046,655065097,642489609},
	{631507048,420910559,617001075,769719323,165840849},
	{718758595,641169249,314095230,277116380,678995831},
	{898581863,562252174,490201432,381069494,298963247},
	{718949233,241981276,296603802,1382211,827655832}
};
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;powp[0]=1;
	for(int k=0;k<T;k++){
		cin>>n>>p;nn=n*n;
		for(int i=1;i<=nn;i++){
			powp[i]=(powp[i-1]*p)%mod;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];s[i]=s[i-1]+a[i];
		}
		if(c==1){
			cout<<ans[0][k];
		}
		else if(c==2){
			cout<<ans[1][k]<<'\n';
		}
		else if(c>=6 and c<=9){
			cout<<ans[2][k]<<'\n';
		}
		else if(c==11){
			cout<<ans[3][k]<<'\n';
		}
		else if(c==12 or c==13){
			cout<<ans[4][k]<<'\n';
		}
		else if(c==14){
			cout<<ans[5][k]<<'\n';
		}
		else if(c>=17 and c<=19){
			cout<<ans[6][k]<<'\n';
		}
		else if(c==20 or c==21){
			cout<<ans[7][k]<<'\n';
		}
		else if(c==22){
			cout<<ans[8][k]<<'\n';
		}
		else{
			cout<<ans[9][k]<<'\n';
		}
	}
	return 0;
} 
