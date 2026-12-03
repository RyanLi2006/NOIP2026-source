#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,b,y,r;
int a[500010],x[500010],aa[500010];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cerr.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	int ii=1;
	while(T--){
	//for(;T--;ii++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
                        cin>>x[i];
                }
		//while(q--){
		for(;q--;ii++){
			for(int i=1;i<=n;i++){
				aa[i]=a[i];
			}
			cin>>b>>y>>r;
			int t=upper_bound(x+1,x+n+1,y)-x,d=1;
			//cerr<<t<<endl;
			bool flag=false;
			r-=abs(x[t]-y);
			//cerr<<ii<<' '<<t<<' '<<(r>=0&&(!(t<0&&d==-1))&&(!(t>n&&d==1)))<<endl;
			while(r>=0&&(!(t<0&&d==-1))&&(!(t>n&&d==1))){
				//if(ii==4)cerr<<t<<' '<<b<<' '<<a[t]<<endl;
				if(b<aa[t]){
					if(flag)break;
					flag=true;
					d=-d;
					r-=abs(x[t]-x[t+d]);
					t+=d;
				}
				else{
					b+=aa[t];
					flag=false;
					aa[t]=0;
					r-=abs(x[t]-x[t+d]);
					t+=d;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
