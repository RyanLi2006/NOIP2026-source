#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500005],x[500005];
int b[500005],y[500005],r[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		bool dir=1;//1Õý  0·´ 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		if(c<=25){
			for(int i=1;i<=q;i++){
				dir=1;
				int ans=b[i];
				if(y[i]>x[n]){
					cout<<ans<<" ";
					continue;
				}
				int templ=1,tempr=n,pos=0;
				while(tempr-templ>=10){
					int mid=(templ+tempr)/2;
					if(y[i]<x[mid])	tempr=mid;
					else	templ=mid;
				}
				for(int ii=tempr;ii>=templ;ii--){
					if(x[ii]>y[i])	pos=ii;
				}
				int cur=y[i],nxt=pos;
				int ll=pos-1,rr=pos;
				while(r[i]>=0){
					if(ans<a[ll]&&ans<a[rr])	break;
					if(nxt>n||nxt<0)	break;
					if(dir==1){
						r[i]-=x[nxt]-cur;
						if(r[i]<0)	break;
						if(ans>=a[nxt]){
							ans+=a[nxt];
							cur=x[nxt];
							rr++;
							nxt++;
						}
						else{
							nxt=ll,dir=0;
						}
					}
					if(dir==0){
						r[i]-=cur-x[nxt];
						if(r[i]<0)	break;
						if(ans>=a[nxt]){
							ans+=a[nxt];
							cur=x[nxt];
							ll--;
							nxt--;
						}
						else{
							nxt=rr,dir=1;
						}
					}
				}
				cout<<ans<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
} 
 
