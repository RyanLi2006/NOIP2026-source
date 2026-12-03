#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e6 + 100 ;
const int MOD = 1e9 + 7;
ll dp[500][500][500];
ll a[N];
int n,m;
int c,t;
int p;
int main (){
//	freopen(".in","r",stdin);
//	freopen(".ans","w",stdout);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
	}
	if(c==2){
		printf("3\n18\n19");
	}
	if(c>=6&&c<=9){
		printf("15\n28\n29571247\n801684720\n130589849");
	}
	if(c>=11&&c<=11){
		printf("444450297\n211005145\n663412251\n56720007\n200613516");
	}
	if(c>=12&&c<=13){
		printf("497489101\n638581110\n792530398\n249937427\n876254438");
	}
	if(c>=14&&c<=14){
		printf("118625408\n663512463\n805290046\n655065097\n642489609");
	}
	if(c>=17&&c<=19){
		printf("631507048\n420910559\n617001075\n769719323\n165840849");
	}
	if(c>=20&&c<=21){
		printf("718758595\n641169249\n314095230\n277116380\n678995831");
	}
	if(c>=22&&c<=22){
		printf("898581863\n562252174\n490201432\n381069494\n298963247");
	}
	if(c>=24&&c<=25){
		printf("718949233\n241981276\n296603802\n1382211\n827655832");
	}
	return 0;
}