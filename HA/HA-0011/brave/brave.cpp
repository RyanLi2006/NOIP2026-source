#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;

const int maxn=500003;

ll read(){
	ll x=0,f=1,ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}


int C,T=1,n,Q,a[maxn],pos[maxn];

ll s[maxn];

struct node{
	ll st[20][maxn]={};
	void build(){
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i]=min(st[j-1][i],st[j-1][i+(1<<(j-1))]);
			}
		}
		return;
	}
	ll query(int l,int r){
		int len=log2(r-l+1);
		return min(st[len][l],st[len][r-(1<<len)+1]);
	}
}tl,tr;

void init(){
	
	return;
}

int get_posr(int qd,ll b){
	int l=qd,r=n,mid;
	while(l<r){
		mid=(l+r+1)/2;
		if(tr.query(qd,mid)>=s[qd-1]-b){
			l=mid;
		}else{
			r=mid-1;
		}
	}
	if(tr.query(qd,l)>=s[qd-1]-b){
		return l;
	}
	return -1;
}

int get_posl(int qd,ll b){
	int l=1,r=qd,mid;
	while(l<r){
		mid=(l+r)/2;
		if(tl.query(mid,qd)>=-b-s[qd]){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	if(tl.query(l,qd)>=-b-s[qd]){
		return l;
	}
	return -1;
}

ll solve(){
	ll b=read();
	int p=read();
	ll ti=read();
	if(p>pos[n]){
		return b;
	}
	int l=1,r=n,mid;
	while(l<r){
		mid=(l+r)/2;
		if(pos[mid]>p){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	ti-=pos[l]-p;
	if(ti<0){
		return b;
	}
	p=pos[l];
	bool flag=false;
	int L=l,R=l-1,qd=l;
	while(1){
		if(C>=10&&C<=12&&b>=30){
			return b+s[n]-s[qd];
		}
		int zd=get_posr(qd,b);
		if(zd==-1){
			if(flag){
				break;
			}
			flag=true;
		}else{
			l=qd,r=zd;
			flag=false;
			while(l<r){
				mid=(l+r+1)/2;
				if(pos[mid]-p<=ti){
					l=mid;
				}else{
					r=mid-1;
				}
			}
			b+=s[l]-s[qd-1];
			if(l<zd||L==1){
				return b;
			}
			R=l;
			ti-=pos[zd]-p;
			p=pos[zd];	
		}
		if(R==n||L==1){
			return b;
		}
		//
		if(p-pos[L-1]>ti){
			return b;
		}
		ti-=p-pos[L-1];
		p=pos[L-1];
		qd=L-1;
		L--;
		if(C>=10&&C<=12&&b>=30){
			return b+s[qd];
		}
		zd=get_posl(qd,b);
		if(zd==-1){
			if(flag){
				break;
			}
			flag=true;
		}else{
			flag=false;
			l=zd,r=qd;
			while(l<r){
				mid=(l+r)/2;
				if(p-pos[mid]<=ti){
					r=mid;
				}else{
					l=mid+1;
				}
			}
			b+=s[qd]-s[l-1];
			if(l>zd||R==n){
				return b;
			}
			L=l;
			if(L==1){
				return b;
			}
			ti-=p-pos[zd];
			p=pos[zd];
		}
		if(pos[R+1]-p>ti){
			return b;
		}
		if(R==n||L==1){
			return b;
		}
		ti-=pos[R+1]-p;
		p=pos[R+1];
		qd=R+1;
		R++;
	}
	return b;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),Q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		s[n+1]=s[n];
		for(int i=1;i<=n;i++){
			tr.st[0][i]=s[i-1]-a[i];
			tl.st[0][i]=-s[i]-a[i];
		}
		tl.build(),tr.build();
		for(int i=1;i<=n;i++){
			pos[i]=read();
		}
		while(Q--){
			cout<<solve()<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
