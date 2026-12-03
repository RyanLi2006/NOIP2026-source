#include<iostream>
using namespace std;
int c,t,n,p,a[5000];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	cin>>n>>p;
    	for(int i=0;i<n;i++){
    		cin>>a[i];
		}
		cout<<p<<'\n';
	}
	return 0;
}

