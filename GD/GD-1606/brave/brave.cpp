#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int a[500005]={0},ta[500005],x[500005]={0},b,y,r;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			ta[i]=a[i];
		}
		for (int i=1;i<=n;i++) cin>>x[i];
		for (int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int pos=upper_bound(x+1,x+1+n,y)-x,bj=0;
			r-=x[pos]-y;
			if(r<0){
				cout<<b<<' ';
				continue;
			}
			for (int j=pos;j<=n&&j>0;){
				if(b>=ta[j]){
					b+=ta[j];
					ta[j]=0;
				}else{
					bj=!bj;
				}
				if(bj){
					j--;
					r-=x[j+1]-x[j];
				}else{
					j++;
					r-=x[j]-x[j-1];
				}
				if(r<0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
