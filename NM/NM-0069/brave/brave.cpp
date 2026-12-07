#include<bits/stdc++.h>
using namespace std;
int y,a1,c,t,n,q;
bool lleft,rright;
long long r;
struct mowu{
	int x;
	int a;
	int died;
}m[500005];
bool cmp(mowu b,mowu d){
	return b.x<d.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>m[i].a;
		for(int i=1;i<=n;i++) cin>>m[i].x;
		sort(m+1,m+n+1,cmp);
		while(q--){
			cin>>a1>>y>>r;
			int d=1;
			for(int i=1;i<=n;i++) m[i].died=0;
			rright=0;
			lleft=0;
			while(r--){ 
			if(lleft&&rright){
				break;
			}
			y+=d;
			for(int i=1;i<=n;i++){
				if(m[i].x==y&&m[i].died!=1){
					if(a1>=m[i].a){
						a1+=m[i].a;
						m[i].died=1;
					}
					else{
						if(d==1) rright=1;
						else lleft=1;
						d=-1*d;
						
					}
					
				}
			}
		}
		cout<<a1<<" ";
		}
		cout<<endl;
	}	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
