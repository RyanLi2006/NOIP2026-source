#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],w[N],ans[N],y,maxn,m,l,r,f,pos;
int st[N][21][2];
struct Nd{
	ll b,p,r,id;
}d[N];
bool cmp1(Nd x,Nd y){
	return x.p<y.p;
}
inline int qrp(ll k){
	ll s=0,mid,l=1,r=n;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]<k){
			s=mid;
			l=mid+1;
		}
		else
			r=mid-1;
	}
	return s+1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		maxn=0;
		cin>>n>>q;
		w[0]=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			maxn=max(a[i],maxn);
			w[i]=a[i]+w[i-1];
			st[i][0][0]=a[i];
			st[i][0][1]=a[i];
		}
		for(int i=1;i<=n;++i)
			cin>>x[i];
		for(int j=1;j<=20;++j){
			for(int i=1;(i+(1<<j)-1)<=n;++i)
				st[i][j][0]=max((ll)st[i][j-1][0],(ll)st[i+(1<<(j-1))][j-1][0]-w[i+(1<<(j-1))-1]+w[i-1]);
			for(int i=(1<<j);i<=n;++i)
				st[i][j][1]=max((ll)st[i][j-1][1],(ll)st[i-(1<<(j-1))][j-1][1]-w[i]+w[i-(1<<(j-1))]);
		}
		m=0;
		for(int i=1;i<=q;++i){
			m++;
			cin>>d[m].b>>y>>d[m].r;
			d[m].id=i;
			d[m].p=qrp(y);
			if(d[m].p>n){
				ans[i]=d[m].b;
				m--;
				continue;
			}
			d[m].r-=x[d[m].p]-y;
			if(d[m].r<0){
				ans[i]=d[m].b;
				m--;
			}
		}
		sort(d+1,d+m+1,cmp1);
		for(int i=1;i<=m;++i){
			l=d[i].p-1;
			r=d[i].p;
			f=0;
			while(d[i].r>=0){
				if(f==0&&(l==0||d[i].b>=maxn)){
					pos=r;
					for(int j=20;j>=0;--j){
						if(pos+(1<<j)-1>n)
							continue;
						if(x[pos+(1<<j)-1]-x[pos]<=d[i].r&&st[pos][j][0]<=d[i].b){
							d[i].r-=x[pos+(1<<j)]-x[pos];
							d[i].b+=w[pos+(1<<j)-1]-w[pos-1];
							pos+=(1<<j);
						}
					}
					r=pos;
					break;
				}
				if(f==1&&d[i].b>=maxn){
					pos=l;
					for(int j=20;j>=0;--j){
						if(pos-(1<<j)<0)
							continue;
						if(x[pos]-x[pos-(1<<j)+1]<=d[i].r&&st[pos][j][1]<=d[i].b){
							d[i].r-=x[pos]-x[pos-(1<<j)];
							d[i].b+=w[pos]-w[pos-(1<<j)];
							pos-=(1<<j);
						}
					}
					l=pos;
					break;
				}
				if(f==0){
					if(r>n)
						break;
					if(d[i].b>=a[r]){
						d[i].b+=a[r];
						r++;
						if(r>n)
							break;
						d[i].r-=x[r]-x[r-1];
					}
					else{
						if(d[i].b<a[l])
							break;
						d[i].r-=x[r]-x[l];
						f=1;
					}
				}
				else{
					if(l<1)
						break;
					if(d[i].b>=a[l]){
						d[i].b+=a[l];
						l--;
						if(l<1)
							break;
						d[i].r-=x[l+1]-x[l];
					}
					else{
						if(d[i].b<a[r])
							break;
						d[i].r-=x[r]-x[l];
						f=0;
					}
				}
			}
			ans[d[i].id]=d[i].b;
		}
		for(int i=1;i<=q;++i)
			cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
