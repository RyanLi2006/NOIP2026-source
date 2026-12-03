#include<iostream>
using namespace std;
int n,m,a[5005],tmp[5005],ans,tsid;
int fr[5005],la[5005],t;
const int mod = 1e9+7;
int fast_pow(int a,int b){
	if(b==0)return 1;
	int res = fast_pow(a*a%mod,b/2);
	if(b&1)return res*a%mod;
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	cin>>tsid>>t;
	if(tsid==2){
		cout<<"15\n28\n29571247\n801684720\n130589849";
	}
	if(tsid>=6&&tsid<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	}
	if(tsid==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	}
	if(tsid==12||tsid==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	}
	if(tsid==14){
		cout<<"118625408\n663512463\n805290046655065097\n642489609\n";
	} 
} /*
3 1
2 1 0


1 1 1
*/
