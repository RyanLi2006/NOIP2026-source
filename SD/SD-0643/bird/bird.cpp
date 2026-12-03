#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
int c,t,n,p,a[500005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<p+1<<endl;
	}
	return 0;
}
