#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,starl,enl,i,b,y,r,yq,kk,uu,ma,sum[500005];
bool pd;
struct tt{
	int x,y;
}a[500005];
bool cheak(int x,int y,int z){
	if(x-y<=z)return 1;
	return 0;
}
void dfs(int x,int p,int y,int ll,int tim,bool ts){
	if(p==1){
		if(ll>=ma&&c>=10&&c<=12){
			int lll=y,rrr=n,ans=0;
			while(lll<=rrr){
				int midd=(lll+rrr)>>1;
				if(cheak(a[midd].y,x,tim)){
					lll=midd+1;
					ans=sum[midd]-sum[y-1];
				}else rrr=midd-1;
			}cout<<ll+ans<<" ";
			pd=1;
			return;
		}
		for(i=y;i<=n;i++){
			if(a[i].x<=ll){
				if(tim>=a[i].y-x){
					ts=0;
					tim-=a[i].y-x;
					x=a[i].y;
					ll+=a[i].x;
				}else{
					cout<<ll<<" ";
					pd=1;
					return;
				}
			}else{
				if(tim>=a[i].y-x){
					tim-=a[i].y-x;
					starl=i;
					if(ts==1){
						cout<<ll<<" ";
						pd=1;
						return;
					}
					dfs(a[i].y,0,enl,ll,tim,1);
					if(pd==1)return;
				}else{
					cout<<ll<<" ";
					pd=1;
					return;
				}
			}
		}if(i==n+1){
			cout<<ll<<" ";
			pd=1;
			return;
		}
	}else{
		if(ll>=ma&&c>=10&&c<=12){
			int lll=1,rrr=y,ans=0;
			while(lll<=rrr){
				int midd=(lll+rrr)>>1;
				if(cheak(x,a[midd].y,tim)){
					rrr=midd-1;
					ans=sum[y]-sum[midd-1];
				}else lll=midd+1;
			}cout<<ll+ans<<" ";
			pd=1;
			return;
		}
		for(i=y;i>=1;i--){
			if(a[i].x<=ll){
				if(tim>=x-a[i].y){
					ts=0;
					tim-=x-a[i].y;
					x=a[i].y;
					ll+=a[i].x;
				}else{
					cout<<ll<<" ";
					pd=1;
					return;
				}
			}else{
				if(tim>=x-a[i].y){
					tim-=a[i].y-x;
					enl=i;
					if(ts==1){
						cout<<ll<<" ";
						pd=1;
						return;
					}
					dfs(a[i].y,1,starl,ll,tim,1);
					if(pd==1)return;
				}else{
					cout<<ll<<" ";
					pd=1;
					return;
				}
			}
		}if(i==0){
			cout<<ll<<" ";
			pd=1;
			return;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		ma=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			sum[i]=sum[i-1]+a[i].x;
			ma=max(ma,a[i].x);
		}for(int i=1;i<=n;i++){
			cin>>a[i].y;
		}a[0].y=-1e10;
		yq=1e10;
		while(q--){
			cin>>b>>y>>r;
			if(c>=15&&c<=17)starl=1,enl=0;
			else if(y==yq){
				starl=kk;
				enl=uu;
			}else{
				starl=0;
				enl=0;
				int l=0,rr=n;
				while(l<=rr){
					int mid=(l+rr)>>1;
					if(a[mid].y>y&&a[mid-1].y<y){
						starl=mid;
						enl=mid-1;
						break;
					}else if(a[mid].y<y)l=mid+1;
					else if(a[mid-1].y>y)rr=mid-1;
				}
				kk=starl;
				uu=enl;
			}
			if(starl==0){
				cout<<b<<" ";
				continue;
			}
			pd=0;
			dfs(y,1,starl,b,r,0);
		}
		cout<<"\n";
	}
	
}
