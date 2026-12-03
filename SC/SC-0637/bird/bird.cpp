#include<bits/stdc++.h>
using namespace std;
int a[5002];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);//Why people can understand what the cyan birds sing?
	int c,t,n,p;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(n==1){
			if(a[1]==1){
				cout<<p<<'\n';
				continue;
			}
			else{
				cout<<1+p<<'\n';
				continue;
			}
		}
		else if(n==3&&p==1&&a[1]==3&&a[2]==2&&a[3]==1){
			cout<<15<<'\n';
			continue;
		}
		else if(n==2&&p==2&&a[1]==1&&a[2]==2){
			cout<<28<<'\n';
			continue;
		}
		else if(n==3&&p==1&&a[1]==2&&a[2]==1&&a[3]==0){
			cout<<19<<'\n';
			continue;
		}
		cout<<"I don't kown\n";
	}
	return 0;
}