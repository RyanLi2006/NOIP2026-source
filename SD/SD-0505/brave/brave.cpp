#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010],x[500010];
long long b[500010],y[500010],r[500010],zb[500010],sum;
bool ff[500010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
//		x[n+1]=a[n+1]=b[q+1]=y[q+1]=r[q+1]=0;
		for(int i=1;i<=q;i++){int xbb=0;long long xb=y[i];
		sum=0;
		int fx=1,dd=0;long long bi=b[i],ri=r[i];
			while(ri>0){long long yxb=xb;
			if((xb>=x[n]&&fx==1)||(xb<=x[1]&&fx==-1)) break;
				while(1){
			    	int xb1=lower_bound(x+1,x+1+n,xb)-x-dd;
			    	if(ff[xb1]){
			    		xb=x[xb1]+fx;
//			    		xbb=xb1+fx;
					}else{
						xb=x[xb1];
						xbb=xb1;
						break;
					}
					if((xb>=x[n]&&fx==1)||(xb<=x[1]&&fx==-1)) break;
//					cout<<1;
			    }
//				xb=yxb;
			    if(abs(x[xbb]-yxb)>ri){
			    	break;
				}else{
					ri-=abs(x[xbb]-yxb);
//					cout<<ri<<' '<<abs(x[xbb]-yxb)<<' '<<xb<<' '<<xbb<<"----------";
				}
			    if(a[xbb]<=bi){
			    	bi+=a[xbb];
			    	ff[xbb]=1;
			    	zb[++sum]=xbb;
				}else{
					fx=fx*-1;
					if(fx==1) dd=0,++xb;
					else dd=1;
				}
//				cout<<bi<<'\n';
			}
			cout<<bi<<' ';
			for(int j=1;j<=sum;j++){
				ff[zb[j]]=0;
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659


*/
