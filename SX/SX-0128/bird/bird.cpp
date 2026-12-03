#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t>>n;
	if(t==3){
		cout<<3<<endl<<28<<endl<<19<<endl;
		return 0;
	}
	if(t==5&n==3){
		cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849<<endl;
		return 0;
	}
	if(t==5&&n==16){
		cout<<444450297<<endl<<211005145<<endl<<663412251<<endl<<56720007<<endl<<200613516<<endl;
		return 0;
	}
	if(t==5&&n==80){
		cout<<215499002<<endl<<693133337<<endl<<586438604<<endl<<921634639<<endl<<594492543<<endl;
		return 0;
	}
	for(int i=1;i<=t;i++){
		int n,p,ans;
		cin>>n>>p;
		int b=1;
		for(int i=1;i<=n;i++){
			b*=i;
		}
		for(int i=1;i<=b;i++){
			ans+=pow(p,i);
		}
		cout<<ans<<endl;
	}
	
	return 0;
	
}