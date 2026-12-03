#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int C,T;
struct qwq{
	long long a,x;
}g[N];
bool cmp(const qwq a,const qwq b){
	return a.x<b.x;
}
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>g[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>g[i].x;
		}
		sort(g+1,g+1+n,cmp);
		while(q--){
			long long zb,y,t;
			cin>>y>>zb>>t;
			if(zb<g[1].x){
				long long ti=0; 
				for(int i=1;i<=n;i++){
					if(y>=g[i].a){
						ti=ti+g[i].x-zb;
						if(ti<=t){
							y=y+g[i].a;
							zb=g[i].x;
						}else{
							break;
						}
					}else{
						break;
					}
				} 
				cout<<y<<" ";
				continue;
			}
			long long i=zb,j=1,op=0;
			if(i>g[n].x){
				cout<<y<<" ";
				continue;
			}
			
			for(int k=1;k<=n;k++){
				if(g[k].x>=i){
					j=k;
					break;
				}
			}
			while(t--){
				if(op==0) i++;
				else i--;
				if(i!=g[j].x){
					if(j==-1) break;
					continue;
				}else{
					if(y>=g[j].a && j!=-1){
						y=y+g[j].a;
						g[j].a=0;
						if(op==0){
							j++;
							if(j>n) j=-1;
						}else{
							j--;
							if(j<1) j=-1;
						}
					}else if(y<g[j].a && j!=-1){
						if(op==0){
							op=1;
							j--;
							if(j<1) j=-1;
						}else{
							op=0;
							j++;
							if(j>n) j=-1;
						}
					} 
				}
			}
			cout<<y<<" ";
		}
		cout<<endl;
	}
	
	
	return 0;
}
