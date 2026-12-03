#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,tim,a[500005],x[500005],s[500005],f[500005],g[500005];
int k,lx[710],rx[710],mf[710],mg[710],id[500005];
void init(){
	k=sqrt(n);
	for(int i=1;i<=(n+k-1)/k;i++) lx[i]=rx[i]=0,mf[i]=mg[i]=-1e9;
	for(int i=1;i<=n;i++){
		id[i]=(i+k-1)/k;
		if(!lx[id[i]]) lx[id[i]]=i;
		rx[id[i]]=i;
		mf[id[i]]=max(mf[id[i]],f[i]);
		mg[id[i]]=max(mg[id[i]],g[i]);
	}
}
int upf(int p,int x){
	for(int i=p;i<=rx[id[p]];i++) if(f[i]>x) return i;
	for(int i=id[p]+1;i<=(n+k-1)/k;i++){
		if(mf[i]>x) for(int j=lx[i];j<=rx[i];j++) if(f[j]>x) return j;
	}
	return n+1;
}
int upg(int p,int x){
	for(int i=p;i>=lx[id[p]];i--) if(g[i]>x) return i;
	for(int i=id[p]-1;i>=1;i--){
		if(mg[i]>x) for(int j=rx[i];j>=lx[i];j--) if(g[j]>x) return j;
	}
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],f[i]=a[i]-s[i-1],g[i]=a[i]+s[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		init();
		x[0]=-1e9,x[n+1]=1e9;
		while(q--){
			cin>>b>>y>>tim;
			int now=0,l,r,dir=0,lst=-1;
			l=r=upper_bound(x+1,x+n+1,y)-x,r--;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			while(now<=tim){
				if(!dir){
					int i=upf(r+1,b-s[r]);
					if(i==n+1){
						if(tim-now-x[n]+y<0){
							int i=upper_bound(x+1,x+n+1,y+tim-now)-x-1;
							if(i>=r) b+=s[i]-s[r];
							dir=1;
							break;
						}
						b+=s[n]-s[r];
						break;
					}
					if(tim-now-x[i]+y<0){
						int i=upper_bound(x+1,x+n+1,y+tim-now)-x-1;
						if(i>=r) b+=s[i]-s[r];
						dir=1;
						break;
					}
					if(lst==0&&s[i-1]-s[r]==0) break;
					lst=s[i-1]-s[r];
					b+=s[i-1]-s[r];
					now+=x[i]-y;
					y=x[i];
					r=i-1;
					dir=1;
				}
				else{
					int i=upg(l-1,b+s[l-1]);
					if(i==0){
						if(tim-now-y+x[1]<0){
							int i=lower_bound(x+1,x+n+1,y-tim+now)-x;
							if(i<=l) b+=s[l-1]-s[i-1];
							dir=0;
							break;
						}
						b+=s[l-1];
						break;
					}
					if(tim-now-y+x[i]<0){
						int i=lower_bound(x+1,x+n+1,y-tim+now)-x;
						if(i<=l) b+=s[l-1]-s[i-1];
						dir=0;
						break;
					}
					if(lst==0&&s[l-1]-s[i]==0) break;
					lst=s[l-1]-s[i];
					b+=s[l-1]-s[i];
					now+=y-x[i];
					y=x[i];
					l=i+1;
					dir=0;
				}
				if(l==1&&r==n) break;
				if(y>=x[n]&&dir==0) break;
				if(y<=x[1]&&dir==1) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
/*
第8个大样例用时最多，为7.591s
球球你惹评测姬，看在荷辛辛苦苦打惹100多行代码的份上，补药让荷TLE惹 TT 
希望荷的运气如同 CSP-S T2 一样
（当时荷自测 3s，会超时，但实际上 AC 惹） 
*/
