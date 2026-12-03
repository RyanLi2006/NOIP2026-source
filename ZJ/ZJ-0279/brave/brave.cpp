#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int maxn=5e5+10;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}

int c,T;
int a[maxn],x[maxn],sa[maxn],l[maxn],r[maxn],ans[maxn],n,m,inf=1e18;
typedef pair<int,int> pii;
priority_queue<pii,vector<pii>,greater<pii> > q;
struct node{
	int b,y,t,id;
}br[maxn];
bool cmp(node a,node b){
	return a.b<b.b;
}
bool cmp2(node a,node b){
	return a.id<b.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		int flc=1;
		for(int i=1;i<=m;i++){
			br[i].b=read();
			br[i].y=read();
			if(br[i].y>x[1]){
				flc=0;
			}
			br[i].t=read();
			br[i].id=i;
			
		}
		x[0]=-inf;
		x[n+1]=inf;
//		flc=0;
		if(flc){
			sort(br+1,br+m+1,cmp);
			int cnt=1;
			for(int i=1,cn=0;i<=n&&cnt<=m;i++){
				while(cnt<=m&&br[cnt].b+cn<a[i]){
					ans[br[cnt].id]=i-1;
					cnt++;
				}
				cn+=a[i];
			}
			sort(br+1,br+m+1,cmp2);
			for(int i=1;i<=m;i++){
				if(x[ans[i]]-br[i].y>br[i].t){
					int l=0,r=ans[i];
					while(l<=r){
						int mid=(l+r)>>1;
						if(x[mid]-br[i].y<=br[i].t){
							ans[i]=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
				}
				printf("%lld ",br[i].b+sa[ans[i]]);
			}
			printf("\n");
			continue;
		}
		for(int i=1;i<=n;i++){
			pii t;
			if(q.size()){
				t=q.top();
			}
			while(q.size()&&t.first<a[i]-sa[i-1]){
				r[t.second]=i;
				q.pop();
				if(q.size()){
					t=q.top();
				}
			}
			q.push(make_pair(2*a[i]-sa[i],i));
		}
		while(q.size()){
			r[q.top().second]=n+1;
			q.pop();
		}
		for(int i=n;i>=1;i--){
			pii t;
			
			if(q.size()){
				t=q.top();
			}
			while(q.size()&&t.first<a[i]+sa[i]){
				l[t.second]=i;
				q.pop();
				if(q.size()){
					t=q.top();
				}
			}
			q.push(make_pair(2*a[i]+sa[i-1],i));
		}
		while(q.size()){
			l[q.top().second]=0;
			q.pop();
		}
//		for(int i=1;i<=n;i++){
//			cout<<l[i]<<" * "<<r[i]<<endl;
//		}
		
		for(int i=1;i<=m;i++){
			int b=br[i].b,y=br[i].y,t=br[i].t,xl,xr,p,op=1,f=0;
			int l1=0,r1=n+1;
			while(l1<=r1){
				int mid=(l1+r1)>>1;
				if(x[mid]>=y){
					p=mid;
					r1=mid-1;
				}else{
					l1=mid+1;
				}	
			}
			int ans;
			int d=x[p]-y;
//			cout<<p<<"&^^$%"<<endl;
			t-=d;
			xl=p-1;
			xr=p;
			while(t>=0){
//				cout<<t<<" ";
				if(op&&xr==n+1){
					break;
				}
				if(!op&&xl==0){
					break;
				}
				if(op){
					d=x[xr]-x[p];
					if(d>t){
						break;
					}
					t-=d;
					p=xr;
					if(b<a[p]){
						if(f){
							break;
						}
						f=1;
						op=0;
//						cout<<xr<<"()"<<endl;
						continue;
					}
					f=0;
					int nx=r[p]-1;
					d=x[nx]-x[p];
//					cout<<p<<" "<<nx<<" "<<d;
					if(d<=t){
						t-=d;
//						cout<<"**";
						b+=sa[nx]-sa[p-1];
						p=nx;
						xr=nx+1;
					}else{
						l1=p,r1=nx;
						ans=p;
						while(l1<=r1){
							int mid=(l1+r1)>>1;
							if(x[mid]-x[p]<=t){
//								cout<<" "<<t<<" "<<mid<<" "<<p<<"((&& ";
								ans=mid;
								l1=mid+1;
							}else{
								r1=mid-1;
							}
						}
						t-=x[ans]-x[p];
						b+=sa[ans]-sa[p-1];
						p=ans;
						xr=p+1;
					}
//					cout<<endl;
				}
				if(!op){
					d=x[p]-x[xl];
					if(d>t){
						break;
					}
					t-=d;
					p=xl;
					if(b<a[p]){
						if(f){
							break;
						}
						f=1;
						op=1;
//						cout<<xl<<"()"<<endl;
						continue;
					}
					f=0;
					int nx=l[p]+1;
					d=x[p]-x[nx];
					if(d<=t){
						t-=d;
						b+=sa[p]-sa[nx-1];
						p=nx;
						xl=p-1;
					}else{
						l1=nx,r1=p;
						ans=p;
						while(l1<=r1){
							int mid=(l1+r1)>>1;
							if(x[p]-x[mid]<=t){
								ans=mid;
								r1=mid-1;
							}else{
								l1=mid+1;
							}
						}
						t-=x[p]-x[ans];
						b+=sa[p]-sa[ans-1];
						p=ans;
						xl=p-1;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
//	fclose(stdin);
//	fclose(stdout);
	return 0;
}