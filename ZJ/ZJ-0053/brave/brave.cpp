#include<bits/stdc++.h>
using namespace std;
long long ID,T,n,q,a[500005],x[500005],sa[500005],_lg[500005],mx[500005][21];
long long MX(int l,int r){
	const int L=_lg[r-l+1];
	return max(mx[l][L],mx[r-(1<<L)+1][L]);
}
int getp(long long pos){//max{p|x[p]<=pos}
	int l=0,r=n+1,mi;
	while(l<=r){
		mi=(l+r)>>1;
		if(x[mi]<=pos)l=mi+1;
		else r=mi-1;
	}
	return r;
}
int er(long long atk,long long P,long long op){
	if(op==1){
		int l=P,r=n+1,mi;
		while(l<=r){
			mi=(l+r)>>1;
			if(MX(P,mi)>atk)r=mi-1;
			else l=mi+1;
		}
		return l;
	}
	else{
		int l=0,r=P,mi;
		while(l<=r){
			mi=(l+r)>>1;
			if(MX(mi,P)>atk)l=mi+1;
			else r=mi-1;
		}
		return r;
	}
}
long long _solve(long long atk,long long pos,long long tt,long long op,int ll,int rr,int fl){
	if(tt<=0)return atk;
	if(op==1){
		const int pp=er(atk,rr+1,1);
		if(x[pp]-pos>tt){
			const int ppp=getp(pos+tt);
			if(ppp>=rr+1){
				return atk+sa[ppp]-sa[rr];
			}
			else{
				return atk;
			}
		}
		else{
			if(pp==rr+1){
				if(!fl)return atk;
				return _solve(atk+sa[pp-1]-sa[rr],x[pp]-1,tt-(x[pp]-pos)-1,0,ll,pp-1,0);
			}
			else{
				return _solve(atk+sa[pp-1]-sa[rr],x[pp-1],tt-(x[pp-1]-pos),1,ll,pp-1,1);
			}
		}
	}
	else{
		const int pp=er(atk,ll-1,0);
		if(pos-x[pp]>tt){
			const int ppp=getp(pos-tt-1)+1;
			if(ppp<=ll-1){
				return atk+sa[ll-1]-sa[ppp-1];
			}
			else{
				return atk;
			}
		}
		else{
			if(pp==ll-1){
				if(!fl)return atk;
				return _solve(atk+sa[ll-1]-sa[pp],x[pp]+1,tt-(pos-x[pp])-1,1,pp+1,rr,0);
			}
			else{
				return _solve(atk+sa[ll-1]-sa[pp],x[pp+1],tt-(pos-x[pp+1]),0,pp+1,rr,1);
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(cin>>ID>>T;T;T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		a[0]=a[n+1]=100000000000000000;
		x[0]=-10000000000000000;
		x[n+1]=+10000000000000000;
		for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
		for(int i=2;i<=n;i++)_lg[i]=_lg[i>>1]+1;
		for(int i=0;i<=n+1;i++)mx[i][0]=a[i];
		for(int j=1;j<=20;j++)for(int i=0;i+(1<<j)-1<=n+1;i++)mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
		for(;q;q--){
			long long atk,pos,tt;
			cin>>atk>>pos>>tt;
			const int p=getp(pos);
			cout<<_solve(atk,pos,tt,1,p+1,p,1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
