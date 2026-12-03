#include<bits/stdc++.h>
using namespace std;
long long fi[500010],xy[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i=0;i<n;i++){
			cin>>fi[i];
		}
		long long bexy,f=0;
		cin>>bexy;
		if(bexy<0){
			f=0-bexy;
			xy[0]=fi[0];
		}
		long long tot=0;
		for(long long i=1;i<n;i++){
			long long x;
			cin>>x;
			tot+=x;
			xy[x+f]=fi[i];
		}
		while(q--){
			long long b,y,r,i=1,rt=0,lt=0;
			cin>>b>>y>>r;
			if(y>=n){
				cout<<b<<" ";
				continue;
			}
			y+=f;
			while(r--){
				if(b>=xy[y+i]){
					b+=xy[y+i];
					xy[y+i]=0;
				}
				else{
					if(i==1) rt=xy[y+i];
					else if(i==-1) lt=xy[y+i];
					i=-i;
				}
				if((b<rt&&b<lt)||b>=tot) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
		fill(fi,fi+500010,0);
		fill(xy,xy+500010,0);
	}
	return 0;
}
