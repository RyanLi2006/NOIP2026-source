#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long a[500009],x[500009],bj[500009];
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	long long fx,mb,mem,cs,memcs;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int i=1;i<=q;i++){
			memset(bj,0,sizeof(bj));
			cin >> b >> y >> r;
			fx=1;
			mb=n+1;
			for(int j=1;j<=n;j++){
				if(x[j]>=y){
					mb=j;
					break;
				}
		    }
		    cs=0;
		    mem=b;
		    memcs=0;
			while(r>0){
				cs++;
				if(mb>n||mb<1){
					break;
				}
				if(r-abs(x[mb]-y)<0){
					break;
				}else{
					r-=abs(x[mb]-y);
					y=x[mb];
					if(b>=a[mb]){
						if(bj[mb]!=1){
							b+=a[mb];
							bj[mb]=1;
						}
					}else{
						fx=(0-fx);
					}
				}
				if(b!=mem){
					mem=b;
					memcs=cs;
				}else{
					if(cs-memcs>2){
						break;
					}
				}
				if(fx==1){
					mb+=1;
				}else{
					mb-=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
