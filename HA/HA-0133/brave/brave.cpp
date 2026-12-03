#include<bits/stdc++.h>
using namespace std;
struct abc{
	int a,x;
}gsh[500005];
int c,t;
bool cmp(abc x,abc y){
	return x.x<y.x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>gsh[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>gsh[i].x;
		}
		sort(gsh+1,gsh+n+1,cmp);
		while(q--){
			int y;
			long long b,r;cin>>b>>y>>r;
			if(y>gsh[n].x){
				cout<<b<<" ";
				continue;
			}
			int rr=0,ll=0,fang=1;
			for(int i=1;i<=n;i++){
				rr=i;
				if(gsh[i].x>y)break;
				ll=i;
			}
			while(r>0){
				if((rr>n&&fang==1)||(ll<1&&fang==-1))break;
				if(gsh[rr].a>b&&gsh[ll].a>b)break;
				if((gsh[rr].x-y>r&&fang==1)||(y-gsh[ll].x>r&&fang==-1))break;
				if(fang==1){
					if(gsh[rr].x-y<=r){
						r-=(gsh[rr].x-y);
						y=gsh[rr].x;
						if(gsh[rr].a<=b){
							b+=gsh[rr].a;
							rr++;
						}
						else fang=-1;
					}
				}else{
					if(y-gsh[ll].x<=r){
						r-=(y-gsh[ll].x);
						y=gsh[ll].x;
						if(gsh[ll].a<=b){
							b+=gsh[ll].a;
							ll--;
						}
						else fang=1;
					}
				}
				
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}

	return 0;
}
 
