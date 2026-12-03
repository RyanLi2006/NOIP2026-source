#include<bits/stdc++.h>
#define int long long
#define size(s) ((int)s.size())
#define mem(a) memset(a,0,sizeof(a))

using namespace std;

bool ppp;

const int N=5e5+5,inf=1e18;

long long n,q,a[N],x[N],pa[N];
signed fl[N][35],fr[N][35];

void clean(){
	for(int i=0;i<=n+2;i++) mem(fl[i]),mem(fr[i]),a[i]=x[i]=pa[i]=0;
	n=q=0;
}

int ask(int l,int r){
	l=max(1ll,l),r=min(n,r);
	if(l>r) return 0;
	return pa[r]-pa[l-1];
}

int find(int y){//第一个比 y 大的位置 
	int lp=1,rp=n+1,d,mid;
	while(lp<=rp){
		mid=lp+rp>>1;
		if(x[mid]>y) d=mid,rp=mid-1;
		else lp=mid+1;
	}
	return d;
}

int pfind(int y){//第一个大于等于 y 的位置 
	int lp=1,rp=n+1,d,mid;
	while(lp<=rp){
		mid=lp+rp>>1;
		if(x[mid]>=y) d=mid,rp=mid-1;
		else lp=mid+1;
	}
	return d;
}

void solve(int ppp){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pa[i]=pa[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++){
		fl[i][1]=i;
		int p=1,x,q=1;
		while(fl[i-1][p]){
			x=fl[i-1][p];
			if(a[x]>ask(x+1,i)) fl[i][++q]=x;
			p++;
		}
	}
	for(int i=n;i>=1;i--){
		fr[i][1]=i;
		int p=1,x,q=1;
		while(fr[i+1][p]){
			x=fr[i+1][p];
			if(a[x]>ask(i,x-1)) fr[i][++q]=x;
			p++;
		}
	}
	x[n+1]=inf;
	x[0]=-inf;
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int d=find(y);
		if(d==n+1){
			cout<<b;
			if(q) cout<<" ";
			continue;
		}
		//fl[d-1]  fr[d]
		int pp=1,qq=1;
		//b:攻击力
		//y:坐标
		//r:剩余时间 
		int ll=d,rr=d-1,tim=0;
		while(r){
			tim++;
			if(tim>60) break;
			int k,fl=0;
			while(fr[d][qq]){
				k=fr[d][qq];
				if(y+r<x[k]){
					b+=ask(rr+1,find(y+r)-1);
					fl=1;
					break;
				}
				r-=x[k]-y,y=x[k],b+=ask(rr+1,k-1),rr=k-1;
				if(b<a[k]) break;
				b+=a[k],rr++;
				qq++;
			}
			if(fl) break;
			k=fr[d][qq];
			if(!k){
				b+=ask(rr+1,find(y+r)-1);
				break;
			}
			
			
			while(::fl[d-1][pp]){
				k=::fl[d-1][pp];
				if(y-r>x[k]){
					b+=ask(pfind(y-r),ll-1);
					fl=1;
					break;
				}
				r-=y-x[k],y=x[k],b+=ask(k+1,ll-1),ll=k+1;
				if(b<a[k]) break;
				b+=a[k],ll--;
				pp++;
			}
			if(fl) break;
			k=::fl[d-1][pp];
			if(!k){
				b+=ask(pfind(y-r),ll-1);
				break;
			}
		}
		cout<<b;
		if(q) cout<<" ";
	}
	cout<<"\n";
}

bool qqq;

signed main(){
//	cerr<<((&ppp)-(&qqq))/1048576.0<<"\n";
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--) solve(t),clean();
}
