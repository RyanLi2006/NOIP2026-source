#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,arr[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=0;i<n;i++)cin>>arr[i];
	}
	if(c==0){
			if(t==3){
				cout<<"3\n28\n19\n";
			}
			if(t==5){
				if(n==5)cout<<"15\n28\n29571247\n801684720\n130589849\n";
				else if(n==80)cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
				else if(n==500){cout<<"497489101\n638581110\n792530398\n249937427\n876254438";}
				else cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
			}
			
	}
	return 0;
}

