//SN-0102 南亭序 西安市二十五中学 
#include <bits/stdc++.h>
#define int long long
using namespace std;
int b[500005],y[500005],r[500005];
signed main(){
	freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	int C,T;
	cin >>C>>T;
	while(T--){
		int n,q;
		cin >>n>>q;
		vector<int> a,x;
		for(int i=1;i<=n+1;i++){
			b[i]=0;
			y[i]=0;
			r[i]=0;
		}
		for(int i=1;i<=n;i++){
			int ain;
			cin >>ain;
			a.push_back(ain);
		}
		for(int i=1;i<=n;i++){
			int xin;
			cin >>xin;
			x.push_back(xin);
		}
		for(int i=1;i<=q;i++){
			cin >>b[i]>>y[i]>>r[i];
		}
		
		for(int i=1;i<=q;i++){
			int bi=b[i],yi=y[i],ri=r[i];
			int o=1;
			while(ri>=0){
				if(o==1){
					int xi = lower_bound(x.begin(),x.end(),yi+1)-x.begin();
					if(xi>=x.size()){
						ri=0;
						continue;
					}
					if(ri>=(x[xi]-yi)){
						yi=x[xi];
						if(bi>=a[xi]){
							bi+=a[xi];
							a.erase(a.begin()+xi);
							x.erase(x.begin()+xi);
						}else{
							o=0;
						}
					}else{
						break;
					}
				}
				if(o==0){
					int xi = upper_bound(x.begin(),x.end(),y-1)-x.begin()-1;
					if(xi>=x.size()){
						ri=0;
						continue;
					}
					if(ri>=(x[xi]-yi)){
						yi=x[xi];
						if(bi>=a[xi]){
							bi+=a[xi];
							a.erase(a.begin()+xi);
							x.erase(x.begin()+xi);
						}else{
							o=1;
						}
					}else{
						break;
					}
				}
			}
			cout <<bi<<' ';
		}
		cout <<endl;
	}
	
	
	return 0;
}
