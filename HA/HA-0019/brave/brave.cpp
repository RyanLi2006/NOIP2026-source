#include<bits/stdc++.h>
using namespace std;
long long cc,T,n,q,l,r,op,pv,px,pt,pl,pr,a[500005],x[500005];
long long b1[500005],b2[500005],s1[500005],s2[500005],vv;
long long t1[19][500005],t2[19][500005];
inline int f1(int xx,long long vl){
	for(int i=18;i>=0;i--){
		if(xx+(1<<i)-1<=n&&t1[i][xx]<=vl) xx+=(1<<i);
	}
	return xx; 
}
inline int f2(int xx,long long vl){
	for(int i=18;i>=0;i--){
		if((1<<i)<=xx&&t2[i][xx]<=vl) xx-=(1<<i);
	}
	return xx;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=0;i<=n+3;i++) a[i]=x[i]=b1[i]=b2[i]=s1[i]=s2[i]=0;
		for(int i=0;i<=18;i++) for(int j=0;j<=n+3;j++) t1[i][j]=t2[i][j]=-1e15;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<n;i++){
			b1[i+1]=b1[i]+a[i+1];
			s1[i+1]=t1[0][i+1]=a[i+1]-b1[i];
		}
		for(int i=n;i>=1;i--){
			b2[i]=b2[i+1]+a[i];
			s2[i]=t2[0][i]=a[i]-b2[i+1];
		}
		for(int i=1;i<=18;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				t1[i][j]=max(t1[i-1][j],t1[i-1][j+(1<<(i-1))]);
			}
			for(int j=(1<<i);j<=n;j++){
				t2[i][j]=max(t2[i-1][j],t2[i-1][j-(1<<(i-1))]);
			}
		}
		x[0]=-1e17,x[n+1]=1e17;
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>pv>>px>>pt,op=pl=pr=1,vv=pv;
			l=lower_bound(x+1,x+n+1,px)-x,r=l-1;
			if(a[l]>pv&&a[r]>pv){
				cout<<pv;
				if(q) cout<<' ';
				continue;
			}
			if(x[l]-px>pt){
				cout<<pv;
				if(q) cout<<' ';
				continue;
			}
			if(a[l]<=pv){
				pv+=a[l],pt-=(x[l]-px),px=x[l],r++;
			}else{
				if(pt<x[l]-px+x[l]-x[r]){
					cout<<pv;
					if(q) cout<<' ';
					continue;
				}
				pv+=a[r],pt-=x[l]-px+x[l]-x[r],px=x[r],l--;
				op=0;
			}
			while(1){
				if(op){
					long long p=f1(r+1,vv-b1[l-1]);
					if(px+pt<x[p]){
						p=upper_bound(x+1,x+n+1,px+pt)-x-1;
						pv+=max(0ll,b1[p]-b1[r]);
						break;
					}
					if(p<=r+1){
						pr=0;
						if(!pl) break;
						pt-=x[p]-px,px=x[p],op=0;
						continue;
					}
					pt-=x[p]-px;
					px=x[p],pr=1;
					pv+=b1[p-1]-b1[r];
					r=p-1,op=0;
				}else{
					long long p=f2(l-1,vv-b2[r+1]);
					if(x[p]<px-pt){
						p=lower_bound(x+1,x+n+1,px-pt)-x;
						pv+=max(0ll,b2[p]-b2[l]);
						break;
					}
					if(p>=l-1){
						pl=0;
						if(!pr) break;
						pt-=px-x[p],px=x[p],op=1;
						continue;
					}
					pt-=px-x[p],px=x[p],pl=1;
					pv+=b2[p+1]-b2[l],op=1,l=p+1;
				}
			}
			cout<<pv;
			if(q) cout<<' ';
		}
		if(T) cout<<'\n';
	}
	return 0;
}
