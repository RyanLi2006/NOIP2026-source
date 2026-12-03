#include<bits/stdc++.h> 
using namespace std;
#define int long long
int c,t;
int n,q,a[500005],op[500005];
int x[6000005];
int b,y,r;
int maxx=-INT_MAX,minn=INT_MAX;
int k;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(op,0,sizeof(op));
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>op[i];
			maxx=max(maxx,op[i]);
			minn=min(minn,op[i]);
		}
		if(minn<0){
			k=0-minn;
			for(int i=1;i<=n;i++){
				x[op[i]+k]=i;
			}
		}else{
			for(int i=1;i<=n;i++){
				x[op[i]]=i;
			}
		}
		maxx+=k;minn+=k;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int pos=y+k,fangxiang=1;
			while(r--){
				if(maxx+10000<pos||pos<minn-10000)break;
				if(fangxiang==1)pos++;
				else pos--;
				if(x[pos]!=0){
					if(b>=a[x[pos]]){
						b+=a[x[pos]];
						x[pos]=0;
					}else{
						fangxiang=0;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
