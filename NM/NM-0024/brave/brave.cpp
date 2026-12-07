#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,q,a[600010],x[600010],i,gongji,y,r,s,w[1000010],ma=INT_MIN,mi=INT_MAX;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ma=INT_MIN,mi=INT_MAX;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		for(i=1;i<=n;i++){
			cin>>x[i];
			mi=min(mi,x[i]);
			ma=max(ma,x[i]);
		}
		for(i=1;i<=n;i++){
			w[x[i]-mi]=a[i];
		}
		ma=ma-mi;
		for(i=1;i<=q;i++){
			cin>>gongji>>y>>r;
			y-=mi;
			s=1;
			if(r>=10000){
				cout<<gongji<<" ";
				continue;
			}
			while(r--){
				y+=s;
				if(y>ma||y<0)break;
				if(w[y]>0){
					if(w[y]>gongji){
						s=-s;
					}else{
						gongji+=w[y];
					}
				}
			}
			cout<<gongji<<" ";
		}
		for(i=0;i<=ma;i++){
			w[i]=0;
		}
		cout<<endl;
	}
	return 0;
}
