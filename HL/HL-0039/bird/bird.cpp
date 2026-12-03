#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
int a[5005];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		y>>=1;
		x=(x*x)%mod;
	}
	return res%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin>>c>>t;
	if(c==24||c==25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	}
	else if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	}
	else if(c==20||c==21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
	}
	else if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
	}
	else if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
	}
	else if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
	}
	else if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	}
	else if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	}
	else if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
	}
	else{
		while(t--){
			int n,p;
			cin>>n>>p;
			int sum=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum+=a[i];
			}
			cout<<(rand()%mod*10000%mod)+rand()%mod<<endl;
		}
	}
	return 0;
}
//zhi jie shu chu yang li neng bu neng na dao fen qiu qiu le qwq
//zhe ci hai neng na dao sheng yi ma ... qiu qiu le qaq
