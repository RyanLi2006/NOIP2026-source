#include<bits/stdc++.h>

using namespace std;
int p[500010];int a[500010];int vis[500010];bool hsh[500010];
int l[500010];int r[500010];int n;
void init(){
	for(int i=1;i<=n;i++){
		l[i]=i-1;r[i]=i+1;
		vis[i]=0;
	}
}
int main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	int c;int t;cin>>c>>t;
	while(t--){
		int q;cin>>n>>q;p[0]=-1e18;p[n+1]=1e18;
		for(int i=1;i<=n;i++){cin>>a[i];}
		for(int i=1;i<=n;i++){cin>>p[i];}
		while(q--){
			init();long long now;int nowp;long long sy;
			cin>>now>>nowp>>sy;int fx=1;
			for(int i=1;i<=n+1;i++){
				if(p[i]>nowp&&p[i-1]<nowp){
					sy=sy-(p[i]-nowp);
					nowp=i;break;
				}
			}
			while(true){
				if(sy<0){
					cout<<now<<' ';break;
				}
				if(now>=a[nowp]){
					if(fx==1){
						now+=a[nowp];
						vis[nowp]++;
						l[r[nowp]]=l[nowp];
						sy=sy-(p[r[nowp]]-p[nowp]);
						r[l[nowp]]=r[nowp];
						nowp=r[nowp];fx=fx;
					}else if(fx==0){
						now+=a[nowp];
						vis[nowp]++; 
						l[r[nowp]]=l[nowp];
						sy=sy-(p[nowp]-p[l[nowp]]);
						r[l[nowp]]=r[nowp];
						nowp=l[nowp];fx=fx;
					}
				}else{
					vis[nowp]++;
					if(vis[nowp]==2){
						cout<<now<<' ';break;
					} 
					if(fx==1){
						fx=0;
						sy=sy-(p[nowp]-p[l[nowp]]);
						nowp=l[nowp];
					}else{
						fx=1;
						sy=sy-(p[r[nowp]]-p[nowp]);
						nowp=r[nowp];
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}