#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,q,a[1000000],x[1000000],start=0;
		cin>>n>>q;
		for(int j=1;j<=n;j++)
			cin>>a[j];
		for(int j=1;j<=n;j++)
			cin>>x[j];
		for(int j=1;j<=n;j++){
			int b,y,r;
			cin>>b>>y>>r;
			for(int k=1;k<=n;k++){
				if(y>=x[k] && y<x[k+1]){
					start=k+1;
					break;
				}
			}
			y++;
			for(int k=0;k<=r;k++){
				int cnt=0;
				r--;
				if(y==x[start+cnt]){
					if(b>=a[start+cnt]){
						b+=a[start+cnt];
						cnt++;
						y++;
					}else{
						cnt--;
					}
				}
			}
		}
	}
	return 0;
}
