#include<bits/stdc++.h>
using namespace std;
struct st{
	long long b,y,r,id;
}ak[1000005];
long long c,t,n,q,ss[1000005],a[1000005],x[1000005],vis[1000005],d[1000005],to[1000005],ans[1000005],br[1000005];
bool cmp(st q,st w){
	return q.b<w.b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c>=15&&c<=17){
			for(int i=0;i<=n;i++){
				br[i]=d[i]=to[i]=0;
			}
			for(int i=1;i<=q;i++){
				ans[i]=0;
			}
			for(int i=1;i<n;i++){
				d[i]=d[i-1]+x[i+1]-x[i];
			}
			long long nw=0;
			for(int i=1;i<=n;i++){
				to[i]=max(to[i-1],a[i]-nw);
				nw+=a[i];
				br[i]=br[i-1]+a[i];
			}
			for(int i=1;i<=q;i++){
				cin>>ak[i].b>>ak[i].y>>ak[i].r;
				ak[i].id=i;
			}
			sort(ak+1,ak+1+q,cmp);
			for(int i=1,l=1;i<=q;i++){
				while(l<=n&&to[l]<=ak[i].b){
					l++;
				}
				ak[i].r-=x[1]-ak[i].y;
				if(ak[i].r<0){
					ans[ak[i].id]=ak[i].b;
					continue;
				}
				long long pos=upper_bound(d+1,d+l-1,ak[i].r)-d;
				ans[ak[i].id]=ak[i].b+br[min(pos,l-1ll)];
			}
			for(int i=1;i<q;i++){
				cout<<ans[i]<<" ";
			}
			cout<<ans[q]<<"\n";
			continue;
		}
		while(q--){
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			long long b,y,r,f=1;
			cin>>b>>y>>r;
			long long ne=lower_bound(x+1,x+1+n,y)-(x),pos=y,ll,rr;
			ll=ne-1;
			rr=ne;
			while(r>0){
				if(ne>n){
					break;
				}
				if(abs(x[ne]-pos)<=r){
					r-=abs(x[ne]-pos);
					pos=x[ne];
					vis[ne]++;
					if(vis[ne]>=3){
						break;
					}
					if(a[ne]<=b){
						b+=a[ne];
						if(f==1){
							rr++;		
						}
						else{
							ll--;
						}
					}
					else{
						f=0-f;
					}
				}
				else{
					break;
				}
				if(f==1){
					if(rr>n){
						break;
					}
					ne=rr;
				}
				else{
					if(ll<1){
						break;
					}
					ne=ll;
				}
			}
			cout<<b;
			if(q){
				cout<<" ";
			}
		}
		cout<<"\n";
	}

	return 0;
}
/*
0 1


*/
