#include <bits/stdc++.h>
#define int long long 

using namespace std;

struct node{
	int xb,v;
};

bool cmp(node &aa,node &bb){
	return aa.xb<bb.xb;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	
	cin>>c>>t;
	
	while(t--){
		int n,q;
		
		cin>>n>>q;

		vector<node>mon(n,{0,0});
		
		for(int i=0;i<n;i++) cin>>mon[i].v;
		for(int i=0;i<n;i++) cin>>mon[i].xb;
		
		sort(mon.begin(),mon.end(),cmp);
	
		while(q--){
			int b,y,hp;
			
			cin>>b>>y>>hp;
			
			int now=y,op=1;
			
			while(true){
				int nxt=-1;
				
				if(op==1){
					for(int i=0;i<n;i++){
						if(mon[i].xb>now){
							nxt=i;
							break;
						}
					}
				}else{
					for(int i=n-1;i>=0;i--){
						if(mon[i].xb<now){
							nxt=i;
							break;
						}
					}
				}
				
				if(nxt==-1) break;
				
				int cc=mon[nxt].xb,val=mon[nxt].v;
				
				if(hp>=abs(now-cc)){
					if(b>=val) b+=val;
					else op=-op;
					hp-=abs(now-cc);
					now=cc;
				}else break;
			}
			
			cout<<b<<" ";
		}
		
		cout<<endl;
	}
}
