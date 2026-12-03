#include<bits/stdc++.h>
using namespace std;
typedef long long Int;
typedef pair<Int,Int> pir;
#define fi first
#define se second
const Int INF=1e18;
const bool DEBUG=0;

Int n,q,pos,k,t,dl,d,l,r,flag;
Int pre[500005],tl[2000005],tr[2000005],ld[500005],rd[500005];
pir p[500005];

Int find(Int x){
	if(x<p[1].fi)return 0;
	Int lp=1,rp=n;
	while(lp<rp){
		if(p[(lp+rp+1)>>1].fi<=x)lp=((lp+rp+1)>>1);
		else rp=((lp+rp+1)>>1)-1;
	}
	return lp;
}

void buildl(Int rt,Int lp,Int rp){
	if(lp==rp){
		tl[rt]=ld[lp];
		return;
	}
	Int mid=((lp+rp)>>1);
	buildl(rt<<1,lp,mid);
	buildl((rt<<1)|1,mid+1,rp);
	tl[rt]=max(tl[rt<<1],tl[(rt<<1)|1]);
}

Int queryl(Int rt,Int lp,Int rp,Int x,Int y,Int val){
	if(tl[rt]<=val||x>y)return -1;
	if(lp==rp)return lp;
	Int mid=((lp+rp)>>1);
	if(y>mid){
		Int res=queryl((rt<<1)|1,mid+1,rp,x,y,val);
		if(~res)return res;
	}
	if(x<=mid){
		Int res=queryl(rt<<1,lp,mid,x,y,val);
		if(~res)return res;
	}
	return -1;
}

void buildr(Int rt,Int lp,Int rp){
	if(lp==rp){
		tr[rt]=rd[lp];
		return;
	}
	Int mid=((lp+rp)>>1);
	buildr(rt<<1,lp,mid);
	buildr((rt<<1)|1,mid+1,rp);
	tr[rt]=max(tr[rt<<1],tr[(rt<<1)|1]);
}

Int queryr(Int rt,Int lp,Int rp,Int x,Int y,Int val){
	if(tr[rt]<=val||x>y)return -1;
	if(lp==rp)return lp;
	Int mid=((lp+rp)>>1);
	if(x<=mid){
		Int res=queryr(rt<<1,lp,mid,x,y,val);
		if(~res)return res;
	}
	if(y>mid){
		Int res=queryr((rt<<1)|1,mid+1,rp,x,y,val);
		if(~res)return res;
	}
	return -1;
}

int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	Int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(Int i=1;i<=n;i++)cin>>p[i].se,pre[i]=pre[i-1]+p[i].se;
		for(Int i=1;i<=n;i++)cin>>p[i].fi;
		sort(p+1,p+n+1);
		for(Int i=1;i<=n;i++)ld[i]=p[i].se+pre[i];
		for(Int i=1;i<=n;i++)rd[i]=p[i].se-pre[i-1];
		buildl(1,1,n),buildr(1,1,n);
		
		while(q--){
			cin>>k>>pos>>dl;
			flag=t=0,d=1;
			r=find(pos),l=r+1;
			if(DEBUG)cout<<pos<<" "<<l<<" "<<r<<" "<<t<<endl;
			while(true){
				if(d==1){
					if(DEBUG)cout<<"go right, ";
					Int newr=queryr(1,1,n,r+1,n,k-pre[l-1])-1;
					if(newr==-2){
						if(DEBUG)cout<<"lost..."<<endl;
						r=max(find(pos+dl-t),r);
						break;
					}
					if(flag&&r==newr)break;
					if(t+p[newr+1].fi-pos<=dl){
						if(DEBUG)cout<<"defeat by "<<newr+1<<endl;
						r=newr;
						t+=p[newr+1].fi-pos;
						pos=p[newr+1].fi;
					}else{
						if(DEBUG)cout<<"time out!"<<endl;
						r=max(find(pos+dl-t),r);
						break;
					}
					d=-1;
				}else{
					if(DEBUG)cout<<"go left, ";
					Int newl=queryl(1,1,n,1,l-1,k+pre[r])+1;
					if(newl==0){
						if(DEBUG)cout<<"lost..."<<endl;
						l=min(find(pos-dl+t-1)+1,l);
						break;
					}
					if(flag&&l==newl)break;
					if(t-p[newl-1].fi+pos<=dl){
						if(DEBUG)cout<<"defeat by "<<newl-1<<endl;
						l=newl;
						t+=pos-p[newl-1].fi;
						pos=p[newl-1].fi;
					}else{
						if(DEBUG)cout<<"time out!"<<endl;
						l=min(find(pos-dl+t-1)+1,l);
						break;
					}
					d=1;
				}
				flag=1;
				if(DEBUG)cout<<pos<<" "<<l<<" "<<r<<" "<<t<<endl;
			}
			if(DEBUG)cout<<pos<<" "<<l<<" "<<r<<" "<<t<<endl;
			cout<<k+pre[r]-pre[l-1]<<" \n"[q==0];
		}
	}

	return 0;
}
