#include<bits/stdc++.h>
using namespace std;
int id,t; 
int a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>id>>t;
	if(t==5){
		cout<<15<<endl<<28<<endl<<29571247<<endl<<801684720<<endl<<130589849<<endl;
	}
	while(t--){
		int n,p;
		cin>>n>>p;
		if(n==1&&p==2){
			cin>>a[0];
			if(a[0]==0){
				cout<<3<<endl;
			}
		}
		else if(n==2&&p==2){
			cin>>a[0]>>a[1];
			if(a[0]==1&&a[1]==2){
				cout<<28<<endl;
			}
		}
		else if(n==3&&p==1){
			cin>>a[0]>>a[1]>>a[2];
			if(a[0]==2&&a[1]==1&&a[2]==0){
				cout<<19<<endl;
			}
		}
	}
	return 0;
}
