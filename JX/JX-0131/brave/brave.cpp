#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,mix;
struct pd{
	long a=0;
	long z=0;
	long cz=1;
}mw[500005];
long gj(int u,int l,int o,int qw,int fx){
	long e=abs(l-mw[qw].z);
	if(e<=o){
		if(u<mw[qw].a){
			if(qw-fx>0&&qw-fx<=n) return gj(u,mw[qw].z,o-e,qw-fx,-fx);
			else return 0;
		}
		else{
			if(mw[qw].cz==1){
				u+=mw[qw].a;
			}
			mw[qw].cz=0;
			if(qw+fx>0&&qw+fx<=n) return gj(u,mw[qw].z,o-e,qw+fx,fx);
			else return u;
		}
	}
	return u;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>mw[j].a;
			if(mix>mw[j].a) mix=mw[j].a;
		}
		for(int j=1;j<=n;j++) cin>>mw[j].z;
		for(int j=1;j<=n;j++) mw[j].cz=1;
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;
			long go=0;
			for(int k=1;k<=n;k++)
			{
				if(mw[k].z>=y){
					go=k;
					k=n+1;
				}
			}
			if(go!=0&&mix<=b) cout<<gj(b,y,r,go,1)<<" ";
			else cout<<b;
			for(int j=1;j<=n;j++) mw[j].cz=1;
		}
		cout<<endl;
	}
	
	return 0;
}
