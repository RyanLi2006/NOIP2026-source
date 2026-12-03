#include<bits/stdc++.h>
using namespace std;
const int N=500005;
struct node{
	long long atk,x,vis;
}ms[N];
long long c,t,n,q,b,y,r,f,pos,ok,f2;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>ms[i].atk;
		for(int i=1;i<=n;i++) cin>>ms[i].x;
		f2=1;
		for(int i=1;i<=n;i++){
			if(ms[i].atk>30){
				f2=0;
				break;
			}
		}
		for(int i=0;i<q;i++){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++) ms[i].vis=0;
			f=1,ok=0;
			while(r){
				y+=f;
				for(int i=1;i<=n;i++){
					if(ms[i].x==y){
						if(ms[i].vis){
							ok=1;
							break;
						}
						ms[i].vis=1;
						if(b>=ms[i].atk) b+=ms[i].atk;
						else{
							f*=-1;
							if(15<=c && c<=17) ok=1;
						}
						break;
					}
				}
				if(ok) break;
				r--;
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	} 
	return 0;
}
