#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr int mod=998244353;

constexpr int maxn=5e5;

int a[maxn+5],x[maxn+5];
ll sum[(maxn<<2)+5],least[(maxn<<2)+5],reast[(maxn<<2)+5];

void build(int now,int from,int to){
	if(from==to){
		sum[now]=a[from];
		least[now]=reast[now]=a[from];
		return;
	}
	int mid=(from+to)>>1;
	build(now<<1,from,mid);
	build(now<<1|1,mid+1,to);
	sum[now]=sum[now<<1]+sum[now<<1|1];
	least[now]=max(least[now<<1],least[now<<1|1]-sum[now<<1]);
	reast[now]=max(reast[now<<1|1],reast[now<<1]-sum[now<<1|1]);
}

ll att,tme,pos;
int lno,rno;

bool accrossl(int now,int from){
	return att>=reast[now]&&tme>=pos-x[from];
}

//int cntl=0;

void querytol(int now,int from,int to,int ql,int qr){
//	cntl++;
//	if(cntl>=20){
//		exit(0);
//	}
//	cerr<<"Tol "<<now<<" "<<from<<" "<<to<<":"<<ql<<" "<<qr<<"\n";
	if(from==ql&&to==qr){
		if(accrossl(now,from)){
			att+=sum[now];
			tme-=pos-x[from];
			pos=x[from];
			lno=ql-1;
			return;
		}
		else{
			if(from==to){
				tme-=pos-x[from];
				pos=x[from];
				return;
			}
		}
	}
	int mid=(from+to)>>1;
//	cerr<<from<<" "<<mid<<" "<<to<<" "<<ql<<" "<<qr<<"\n";
	if(mid<ql){
//		cerr<<"Switch1:\n";
		querytol(now<<1|1,mid+1,to,ql,qr);
	}
	else if(qr<=mid){
//		cerr<<"Switch2:\n";
		querytol(now<<1,from,mid,ql,qr);
	}
	else{
//		cerr<<"Switch3:\n";
		querytol(now<<1|1,mid+1,to,mid+1,qr);
		if(lno==mid){
			querytol(now<<1,from,mid,ql,mid);
		}
	}
}

bool accrossr(int now,int to){
	return att>=least[now]&&tme>=x[to]-pos;
}

//int cntr=0;

void querytor(int now,int from,int to,int ql,int qr){
//	cerr<<"Tor "<<now<<" "<<from<<" "<<to<<":"<<ql<<" "<<qr<<"\n";
//	cntr++;
//	if(cntr>=20)
//		exit(0);
	if(from==ql&&to==qr){
		if(accrossr(now,to)){
			att+=sum[now];
			tme-=x[to]-pos;
			pos=x[to];
			rno=qr+1;
			return;
		}
		else{
			if(from==to){
				tme-=x[to]-pos;
				pos=x[to];
				return;
			}
		}
	}
	int mid=(from+to)>>1;
	if(mid<ql){
		querytor(now<<1|1,mid+1,to,ql,qr);
	}
	else if(qr<=mid){
		querytor(now<<1,from,mid,ql,qr);
	}
	else{
		querytor(now<<1,from,mid,ql,mid);
		if(rno==mid+1){
			querytor(now<<1|1,mid+1,to,mid+1,qr);
		}
	}
}

void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	a[0]=a[n+1]=0;
	build(1,1,n);
	while(q--){
		cin>>att>>pos>>tme;
	//	cerr<<"Process "<<att<<" "<<pos<<" "<<tme<<"\n";
		rno=lower_bound(x+1,x+n+1,pos)-x;
		lno=rno-1;
		bool type=1;
		while(1){
	//		cntl=cntr=0;
			if(att<a[lno]&&att<a[rno]){
				break;
			}
			if(type){
				if(rno==n+1){
					break;
				}
				querytor(1,1,n,rno,n);
				if(rno==n+1){
					break;
				}
			}
			else{
				if(lno==0){
					break;
				}
				querytol(1,1,n,1,lno);
				if(lno==0){
					break;
				}
			}
			if(tme<0){
				break;
			}
			type^=1;
		}
		cout<<att<<" \n"[q==0];
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}

