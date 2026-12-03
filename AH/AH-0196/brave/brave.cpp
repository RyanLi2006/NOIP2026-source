#include<bits/stdc++.h>
using namespace std;
int a[100000],x[100000];
map<int,int>ax;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int n,q;
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>a[j];
		}
		for(int j=0;j<n;j++){
			cin>>x[j];
			ax[x[j]]=a[j];
		}
		for(int j=0;j<q;j++){
			long long b,y,jj=-1,ji=-1;
			long long r;
			bool de=1,zj=1;
			cin>>b>>y>>r;
			jj=lower_bound(x,x+n,y)-x;
			ji=jj-1;
			while(r>=0){
				if(de){
					if(jj>=n)break;
					r-=abs(x[jj]-y);
					if(r<0)break;
					y=x[jj];
					if(b>=ax[x[jj]]){
						b+=ax[x[jj]];
						jj++;
						zj=1;
					}
					else{
						if(zj==0){
							break;
						}
						de=0;
						zj=0;
					}
				}
				else{
					if(ji<0)break;
					r-=abs(y-x[ji]);
					if(r<0)break;
					y=x[ji];
					if(b>=ax[x[ji]]){
						b+=ax[x[ji]];
						ji--;
						zj=1;
					}
					else{
						if(zj==0){
							break;
						}
						de=1;
						zj=0;
					}
				}
			}
			if(j<q-1)cout<<b<<' ';
			else cout<<b;
		}
		cout<<endl;
	}
	return 0;
}
