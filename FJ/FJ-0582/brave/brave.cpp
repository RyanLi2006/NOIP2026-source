#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500010],x[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int ___=1;___<=t;___++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			int p=-1;
			int _l=1,_r=n;
			while(_l<=_r){
				int z=(_l+_r)>>1;
				if(x[z]>=y){
					p=z;
					_r=z-1;
				}else{
					_l=z+1;
				}
			}
			if(p==-1){
				p=n+1;
			}
//			cout<<"p="<<p<<"\n";
//			cout<<"b="<<b<<",y="<<y<<",r="<<r<<"\n";
			x[n+1]=1e18;
			x[0]=-1e18;
			int f=1;
			int lm=p-1,rm=p;
			while(r>0&&(b>=a[lm]||b>=a[rm])){
				int v;
				if(f==1){
					v=rm;
				}else{
					v=lm;
				}
				if(r<(x[v]-y)*f){
					r=0;
					break;
				}
				r-=(x[v]-y)*f;
				y=x[v];
				if(a[v]<=b){
					b+=a[v];
					if(f==1){
						rm++;
					}else{
						lm--;
					}
				}else{
					f=(f==1?-1:1);
				}
			}
			cout<<b<<" ";
//			cout<<b<<" \n"[i==q];
		}
		cout<<"\n";
	}
	return 0;
}
/*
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
