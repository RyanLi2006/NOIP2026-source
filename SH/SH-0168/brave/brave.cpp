#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=10000000000000000;
int c,t;
int n,q;
int a[500005],x[500005];
int b,y,tim;
int l,r,dir;
int ef1(int ll,int rr){
	if(l==0)return 0;
	if(ll==rr)return ll;
	int mid=(ll+rr+1)>>1;
	if(x[mid]>y) return ef1(ll,mid-1);
	else return ef1(mid,rr);
}
int ef2(int ll,int rr){
	if(r==n+1)return n+1;
	if(ll==rr)return ll;
	int mid=(ll+rr)>>1;
	if(x[mid]>y) return ef2(ll,mid);
	else return ef2(mid+1,rr);
}
void solve(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=INF;
		a[n+1]=INF;
		for(int ff=1;ff<=q;ff++){
			l=-1,r=-1;
			cin>>b>>y>>tim;
			if(y<x[1])l=0;
			if(y>x[n])r=n+1;
			l=ef1(1,n);
			r=ef2(1,n);
			dir=1;
			if(x[r]-y>tim){
				if(ff==q)cout<<b<<endl;
				else cout<<b<<" ";
				continue;
			}
			tim-=(x[r]-y);
			y=r;
			if(b>=a[r]){
				b+=a[r];
				r++;
			}else{
				dir=-1;
			}
			while(1){
				if(dir==1&&x[r]-x[y]>tim)break;
				if(dir==-1&&x[y]-x[l]>tim)break;
				if(a[l]>b&&a[r]>b)break;
				if(dir==1){
					tim-=(x[r]-x[y]);
					y=r;
					if(b>=a[r]){
						b+=a[r];
						r++;
					}else{
						dir=-1;
					}
				}else{
					tim-=(x[y]-x[l]);
					y=l;
					if(b>=a[l]){
						b+=a[l];
						l--;
					}else{
						dir=1;
					}
				}
			}
			if(ff==q)cout<<b<<endl;
			else cout<<b<<" ";
		}
	}
}
struct G{
	int num,val;
}g[500005];
bool cmp(G xx,G yy){
	return xx.val<yy.val;
}
int ef3(int ll,int rr){
	if(b>=g[rr].val)return rr+1;
	if(ll==rr)return ll;
	int mid=(ll+rr)>>1;
	if(b>=g[mid].val){
		return ef3(mid+1,rr);
	}else{
		return ef3(ll,mid);
	}
}
int ef4(int ll,int rr){
	if(tim<x[ll]-y)return 0;
	if(ll==rr)return ll;
	int mid=(ll+rr+1)>>1;
	if(tim<x[mid]-y)return ef4(ll,mid-1);
	else return ef4(mid,rr);
}
int pre[500005],gg[500005];
void bruce(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=a[i]+pre[i-1];
		}
	
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			g[i].val=a[i]-pre[i-1];
			g[i].num=i;
		}
		sort(g+1,g+1+n,cmp);
		
		gg[n]=g[n].num;
		for(int i=n-1;i>=1;i--){
			gg[i]=min(gg[i+1],g[i].num);
		}
		
		for(int ff=1;ff<=q;ff++){
			cin>>b>>y>>tim;
			int tmp=ef3(1,n);
			int pmt=ef4(1,n);
			if(pmt==0){
				if(ff==q)cout<<b<<endl;
				else cout<<b<<" ";
				continue;
			} 
			if(tmp==n+1){
				b+=pre[pmt];
				if(ff==q)cout<<b<<endl;
				else cout<<b<<" ";
				continue;
			}
			int loc=gg[tmp];
			if(loc<=pmt){
				b+=pre[loc];
			}else{
				b+=pre[pmt];
			}
			if(ff==q)cout<<b<<endl;
			else cout<<b<<" ";
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	x[0]=-INF;
	a[0]=INF;
	if(c<=14){
		solve();
	}
	if(15<=c){
		bruce();
	}
    return 0;
}

