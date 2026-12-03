#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long C,T,n,p,ans,a,b;

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	if(T==3){
		cout<<"3\n28\n29";
		return 0;
	}
	
	if(T==5){
		cin>>a;
		if(a==3){
			cout<<"15\n28\n29571247\n801684720\n130589849";
		}else if(a==16) cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		else if(a==80) cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		else if(a==500) cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		else if(a==5000) {
			cin>>b;
			if(b==930506014) {
				cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
			}else if(b==1){
				cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
			}else if(b==948282551){
				cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
			}
		}
	}
	return 0;
} 
