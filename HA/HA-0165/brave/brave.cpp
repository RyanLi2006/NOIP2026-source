#include<bits/stdc++.h>
using namespace std;
//long long
struct mm{
	long long id;long long w;
}sc[1145141];
long long scn,be=1e17,jj;
long long b,y,r,fx,ans[1145141],cnt;
long long c,t,n,q,a[1145141],x,en=-1e17;
map<long long,long long> mp;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		en=-1e17;
		be=1e17;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x;
			en=max(en,x);
			be=min(be,x);
			mp[x]=a[i];
		}
		fx=1;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			scn=0;
			fx=1;
			jj=0;
			while(r--){
				y+=fx;
				if(mp[y]!=0&&mp[y]<=b){
					b+=mp[y];
					sc[++scn].id=y;
					sc[scn].w=mp[y];
					mp[y]=0;
					jj=0;
				}
				else if(mp[y]!=0&&mp[y]>b){
					if(fx==1)fx=-1;
					else if(fx==-1)fx=1;
					jj++;
				}
				if(y>en&&fx==1){
					break;
				}
				if(y<be&&fx==-1){
					break;
				}
				if(jj==2){
					break;
				}
			}
			ans[++cnt]=b;
			while(scn--){
				mp[sc[scn].id]=sc[scn].w;
			}
		}
		for(int i=1;i<=cnt;i++){
			cout<<ans[i]<<' ';
		}
		cout<<endl;
		cnt=0;
		for(int i=be;i<=en;i++){
			mp[i]=0;
		}
	}
	return 0;
}

