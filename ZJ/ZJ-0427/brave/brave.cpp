#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int c,T;
int n,q,a[N],x[N],b[N],y[N],r[N];
void sv(){
	for(int i=1;i<=q;i++){
		int rt=lower_bound(x+1,x+n+1,y[i])-x;
		int lf=rt-1;
		int op=1;
		int pos=y[i],ans=b[i],v=r[i];
		int f=0;
		while(1){
			
			if(op==1){
				if(v>=x[rt]-pos&&rt<=n){
					v-=(x[rt]-pos);
					pos=x[rt];
					if(a[rt]<=ans){
						ans+=a[rt];
						rt++;
						f=0;
					}else{
						op=0;f++;
					}
				}
				else{
					break;
				}
			}
			else{
				if(v>=pos-x[lf]&&lf>=1){
					v-=(pos-x[lf]);
					pos=x[lf];
					if(a[lf]<=b[i]){
						ans+=a[lf];
						lf--;
						f=0;
					}
					else{
						op=1;f++;
					}
				}else{
					break;
				}
			}
			if(f>=2)break;
		}
		cout<<ans<<" ";
	}
}
signed main(){
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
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
		if(c<=14){
			sv();
		}
		cout<<"\n";
	}
}
