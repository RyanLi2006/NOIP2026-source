#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p,a[6000];
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>p;
		for(int j=0;j<n;j++){
			cin>>a[j];
		}
	}
	int qi=1;
	for(int i=1;i<=t;i++){
		for(int j=1;j<=n;j++)
			if(p==1){
			for(int h=1;h<n;h++){
				qi*=h;
			}
			
		}
		cout<<qi;
	}
	
	return 0;
} 
