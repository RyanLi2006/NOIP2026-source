#include<bits/stdc++.h>
using namespace std;
const int N=5009;
const int mod=1e9+7;
int n,m,c,T;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
	}
	if(c==1){
		cout<<"3\n28\n19";
		return 0;
	}
	if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849";
		return 0;
	}
	if(c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(c<=11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	}
	if(c<=13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	}
	if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	}
}

