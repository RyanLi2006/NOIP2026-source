#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=500010;
int c,T,n,q,a[N],x[N],mxl[N],mxr[N],pre[N],nxt[N],mx[N][20],Log[N],s[N];
// 维护区间最大，并处理出比 $a_i$ 大 2 倍的最左/最右位置，每次跳跃次数不超过 $O(\log n)$
int qmx(int l,int r){
	int k=Log[r-l+1];
	return max(mx[l][k],mx[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	int cl=clock();
	for(int i=2;i<N;i++) Log[i]=Log[i>>1]+1;
	int tst=0;
	cin>>c>>T;while(T--){
		cin>>n>>q;// 记得清空
		tst++;
		mx[n+1][0]=0;for(int i=1;i<=n;i++) pre[i]=nxt[i]=s[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],mx[i][0]=a[i];
		x[0]=-1e18,x[n+1]=1e18;for(int i=1;i<=n;i++) cin>>x[i];
		//~ if(tst==79996){
			//~ for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
			//~ cerr<<'\n';
			//~ for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
			//~ cerr<<'\n';
		//~ }
		for(int i=1;i<=19;i++) for(int j=0;j+(1<<(i))-1<=n;j++) mx[j][i]=max(mx[j][i-1],mx[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=n;i++){
			int l=i+1,r=n+1,res=n+1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(qmx(i,mid)>2*a[i]) res=mid,r=mid-1;
				else l=mid+1;
			}nxt[i]=res;
			if(qmx(i,n)<=2*a[i]) nxt[i]=n+1; 
			
			//~ cerr<<"I="<<i<<'\n';
			l=0,r=i-1,res=0;
			while(l<=r){
				int mid=(l+r)>>1;
				//~ cerr<<mid<<' '<<qmx(mid,i)<<'\n';
				if(qmx(mid,i)>2*a[i]) res=mid,l=mid+1;
				else r=mid-1;
			}pre[i]=res;
			if(qmx(1,i)<=2*a[i]) pre[i]=0;
		}
		pre[0]=0;nxt[n+1]=n+1;
		//~ for(int i=1;i<=n;i++) cerr<<pre[i]<<' ';
		//~ cerr<<'\n';
		//~ for(int i=1;i<=n;i++) cerr<<nxt[i]<<' ';
		//~ cerr<<'\n';
		// pre nxt 为严格2倍杀位置
		
		for(int Q=1,b,y,t;Q<=q;Q++){
			cin>>b>>y>>t;
			//~ if(tst==79996) cerr<<b<<' '<<y<<' '<<t<<'\n';
			int r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
			//~ cerr<<l<<' '<<r<<'\n';
			int p=r;t-=x[p]-y;
			int op=1;//正
			while(l<=r){
				if(a[l]>b&&a[r]>b) break;
				bool fl=0;
				//~ cerr<<op<<' '<<p<<' '<<l<<' '<<r<<'\n';
				if(op==1){
					//~ cerr<<p<<' '<<r<<' '<<nxt[r]<<'\n';
					while(b>=a[r]&&r!=n+1){
						if(x[nxt[r]]-x[p]<=t) t-=x[nxt[r]]-x[p],b+=s[nxt[r]-1]-s[r-1],r=p=nxt[r];
						else{
							//~ cerr<<"T!\n";
							if(x[r]-x[p]>t){fl=1;break;} 
							int L=r,R=nxt[r],res=p;
							while(L<=R){
								int mid=(L+R)>>1;
								if(x[mid]-x[p]<=t) L=mid+1,res=mid;
								else R=mid-1;
							}
							//~ cerr<<p<<' '<<r<<' '<<t<<' '<<b<<' '<<res<<'\n';
							if(x[res]-x[p]<=t) b+=(s[res]-s[r-1]);
							fl=1;break;
						}
					}op=-1;
					if(r==n+1||fl) {fl=1;break;}
				}else if(op==-1){
					while(b>=a[l]&&l!=0){
						if(x[p]-x[pre[l]]<=t) t-=x[p]-x[pre[l]],b+=s[l]-s[pre[l]],l=p=pre[l];
						// 如果可以走，一路杀
						else{// 如果来不及，二分一个位置。这个每次询问最多二分一次
							//~ cerr<<"Tl\n";
							//~ cerr<<p<<' '<<l<<' '<<pre[l]<<' '<<t<<'\n';
							if(x[p]-x[l]>t){fl=1;break;}
							int L=pre[l]+1,R=l,res=p;
							while(L<=R){
								int mid=(L+R)>>1;
								if(x[p]-x[mid]<=t) R=mid-1,res=mid;
								else L=mid+1;
							}
							if(x[p]-x[res]<=t) b+=(s[l]-s[res-1]);
							fl=1;break;
						}
					}op=1;
					if(l==0||fl) {fl=1;break;}
				}if(fl) break;
			}cout<<b<<' ';
		}cout<<'\n';
	}cerr<<1.0*(clock()-cl)/CLOCKS_PER_SEC;
}
