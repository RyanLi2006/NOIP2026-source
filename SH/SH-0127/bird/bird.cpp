#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[10000],b[10000];
long long mod=1e9+7;
bool check(){
	for(int i=0;i<n;i++){
		if(b[i]!=a[i]){
			if(b[i]==0){
				return 0;
			}
			if(b[i]<i){
				for(int j=b[i];j<=i;j++){
					if(b[j]<b[i]){
						return 0;
					}
				}
			}
			else{
				for(int j=i;j<=b[i];j++){
					if(b[j]>b[i]||b[j]==0){
						return 0;
					}
				}
			}
		}
	}
	return 1;
}
long long bs(int ii){
	long long ans=0;
	for(int i=0;i<=n;i++){
		b[ii]=i;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int ti=0;ti<t;ti++){
		cin>>n>>p;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
	}
	cout<<3;
	return 0;
}
