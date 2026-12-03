#include<bits/stdc++.h>
#define ll long long
#define mid ((l+r)>>1)
using namespace std;
const int N=5e5+5;
const ll inf=1e16;
int myr,c,n,q,x[N],nxt[2][N],f,s,l,r,p,nw;
ll sum[N],k,t,a[N];
ll get(int l,int r){
	if(l>r)swap(l,r);
	return sum[r]-sum[l-1];
}
int dig(int k){
	int l=1,r=n;
	while(l<r){
		if(x[mid]<k)l=mid+1;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>myr;
	while(myr--){
		cin>>n>>q;
		a[0]=a[n+1]=inf;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		nxt[0][1]=1;
		for(int i=2;i<=n;i++){
			if(a[i]*2<a[i-1])nxt[0][i]=i;
			else{
				nxt[0][i]=nxt[0][i-1];
				while(nxt[0][i]!=1){
					if(get(nxt[0][i],i)+a[i]<a[nxt[0][i]-1])break;
					nxt[0][i]=nxt[0][nxt[0][i]-1];
				}
			}
		}
		nxt[1][n]=n;
		for(int i=n-1;i>=1;i--){
			if(a[i]*2<a[i+1])nxt[1][i]=i;
			else{
				nxt[1][i]=nxt[1][i+1];
				while(nxt[1][i]!=n){
					if(get(i,nxt[1][i])+a[i]<a[nxt[1][i]+1])break;
					nxt[1][i]=nxt[1][nxt[1][i]+1];
				}
			}
		}
		while(q--){
			cin>>k>>s>>t;
			if(s>x[n]){
				if(q)cout<<k<<" ";
				else cout<<k;
				continue;
			}
			f=1;
			r=dig(s);
			t-=(x[r]-s);
			if(t<0){
				if(q)cout<<k<<" ";
				else cout<<k;
				continue;
			}
			if(k>=a[r]){
				k+=a[r];
				l=r;
			}else{
				f=0;
				l=--r;
				if(l<1){
					if(q)cout<<k<<" ";
					else cout<<k;
					continue;
				}
				t-=(x[l+1]-x[l]);
				if(t<0){
					if(q)cout<<k<<" ";
					else cout<<k;
					continue;
				}
				if(k>=a[l])k+=a[l];
				else l++;
			}
			nw=l;
			while(t>0){
				if(a[l-1]>k&&a[r+1]>k)break;
				if((nw==1&&f==0)||(nw==n&&f==1))break;
				p=nxt[f][nw];
				if(t>=abs(x[p]-x[nw])){
					t-=abs(x[p]-x[nw]);
					k+=get(p,nw)-a[nw];
					nw=p;
					l=min(l,nw),r=max(r,nw);
				}else{
					if(!f)p=dig(x[nw]-t);
					else{
						p=dig(x[nw]+t);
						if(x[p]!=x[nw]+t)p--;
					}
					k+=get(p,nw)-a[nw];
					break;
				}
				if((nw==1&&f==0)||(nw==n&&f==1))break;
				p=(f==1?nw+1:nw-1);
				if(k>=a[p]){
					t-=abs(x[p]-x[nw]);
					if(t<0)break;
					k+=a[p];
					nw=p;
					l=min(l,nw),r=max(r,nw);
				}else{
					t-=abs(x[p]-x[nw]);
					nw=p;
					f=abs(f-1);
					p=(f==1?r+1:l-1);
					if(p==0||p==n+1||k<a[p])break;
					t-=abs(x[p]-x[nw]);
					if(t<0)break;
					k+=a[p];
					nw=p;
					l=min(l,nw),r=max(r,nw);
				}
			}
			if(q)cout<<k<<" ";
			else cout<<k;
		}
		cout<<'\n';
	}
	return 0;
}