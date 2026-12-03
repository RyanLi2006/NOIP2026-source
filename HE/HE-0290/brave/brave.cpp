#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],x[500010];
bool f[500010];
int ne[500010],pre[500010];
int qz[500010];
int ml[500010];
signed main(){ 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	int n,q;
	if(c<=9){                      /////////////////////////   bl  O(nq)
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				ne[i]=i+1;
				pre[i]=i-1; 
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			
			a[0]=a[n+1]=0;
			x[0]=-1e16,x[n+1]=1e16;
			ne[n+1]=n+1;
			pre[0]=0;
			while(q--){
				for(int i=1;i<=n;i++){
					ne[i]=i+1;
					pre[i]=i-1;
				}
				int b,y,r;
				cin>>b>>y>>r;
				int L=0,R=n+1;
				while(L<=R){
					int mid=L+(R-L>>1);
					if(x[mid]>y){
						R=mid-1;
					}else{
						L=mid+1;
					}
				}
				r-=x[L]-y;
				int s=L;
				int dir=1;
				if(r<0){
					if(q>0)cout<<b<<" ";
					else cout<<b;
					continue;
				}
				while(1){
					if(r<0)break;
					if(a[s]>b){
						dir=-dir;
					}else{
						b+=a[s];
						ne[pre[s]]=ne[s];
						pre[ne[s]]=pre[s];
					}
					if(r<=0)break;
					if(dir==1){
						r-=x[ne[s]]-x[s];
						s=ne[s];
						if(b<a[s] && b<a[pre[s]])break;
					}else{
						r-=x[s]-x[pre[s]];
						s=pre[s];
						if(b<a[s] && b<a[ne[s]])break;
					}
				}
				if(q>0)cout<<b<<" ";
				else cout<<b;
			}
			if(t>0)cout<<endl;
		}
	}else if(c<=12){                       ///////////////////////////   B   O( q(30+log n) ) 
		while(t--){
			int n,q;
			cin>>n>>q;
			qz[0]=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				ne[i]=i+1;
				pre[i]=i-1; 
				qz[i]=qz[i-1]+a[i]; 
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			a[0]=a[n+1]=0;
			x[0]=-1e16,x[n+1]=1e16;
			ne[n+1]=n+1;
			pre[0]=0;
			while(q--){
				for(int i=1;i<=n;i++){
					ne[i]=i+1;
					pre[i]=i-1;
				}
				int b,y,r;
				cin>>b>>y>>r;
				int L=0,R=n+1;
				while(L<=R){
					int mid=L+(R-L>>1);
					if(x[mid]>y){
						R=mid-1;
					}else{
						L=mid+1;
					}
				}
				r-=x[L]-y;
				int s=L;
				int dir=1;
				if(r<0){
					if(q>0)cout<<b<<" ";
					else cout<<b;
					continue;
				}
				bool f=1;
				//int cnt=0;
				while(1){
					//cnt++;
					if(r<0)break;
					if(b>=30){//Œ““—∆Ù∂Ø 
					//cout<<" -91 ";
						if(dir==1){
							int L=s,R=n+1;
							while(L<=R){
								int mid=L+(R-L>>1);
								if(x[mid]-x[s]>r)R=mid-1;
								else L=mid+1;
							}
							if(q>0)cout<<b+qz[R]-qz[s-1]<<" ";
							else cout<<b+qz[R]-qz[s-1];
							f=0;
							break;
						}else{
							int L=0,R=s;
							while(L<=R){
								int mid=L+(R-L>>1);
								if(x[s]-x[mid]>r)L=mid+1;
								else R=mid-1;
							}
							if(q>0)cout<<b+qz[s]-qz[L-1]<<" ";
							else cout<<b+qz[s]-qz[L-1];
							f=0;
							break;
						}
					}
					if(a[s]>b){
						dir=-dir;
					}else{
						b+=a[s];
						ne[pre[s]]=ne[s];
						pre[ne[s]]=pre[s];
					}
					if(r<=0)break;
					if(dir==1){
						r-=x[ne[s]]-x[s];
						s=ne[s];
						if(b<a[s] && b<a[pre[s]])break;
					}else{
						r-=x[s]-x[pre[s]];
						s=pre[s];
						if(b<a[s] && b<a[ne[s]])break;
					}
				}
				if(f){
					if(q>0)cout<<b<<" ";
					else cout<<b;
				}
				//cout<<cnt<<" ";
			}
			if(t>0)cout<<endl;
		}
	}else if(c>=15 && c<=17){            //////////////////////       C    O(q log n)
		while(t--){ 
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				qz[i]=qz[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			int bb=0;
			for(int i=1;i<=n;i++){
				ml[i]=a[i]-bb;
				bb+=a[i];
				ml[i]=max(ml[i],ml[i-1]); 
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				r-=x[1]-y;
				int L=1,R=n;
				while(L<=R){
					int mid=L+(R-L>>1);
					if(ml[mid]>b || x[mid]-x[1]>r)R=mid-1;
					else L=mid+1;
				}
				if(q>0)cout<<b+qz[R]<<" ";
				else cout<<b+qz[R];
			}
			if(t>0)cout<<endl;
		}
	}
	return 0;
}
