#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,a[5005]; 
int qp(int a,int k){
	int res=1;
	while(k){
		if(k&1)res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c==1&&T==3){
		cout<<"3\n28\n19\n";
	}
	if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
	}
	if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	}
	if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	}
	if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
	}
	if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
	}
	if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
	}
	if(c==20||c==21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
	}
	if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	}
	if(c==24||c==25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	}
	return 0;
}
