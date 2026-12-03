#include <iostream>
#include <cstdio>
#define lnl long long
using namespace std;
int n,Q;
lnl fpre[500005];
int stktop,stk[35],tmpstk[35];
struct QWERTY{
	lnl a,x;
	int pretot,suftot;
	lnl pre[33],suf[33];
	
	
	void clearps(){
		int i;
		for(i=0;i<33;i++){
			pre[i]=0;suf[i]=0;
		}
		pretot=0;suftot=0;
	}
	
	
	void qspre(){
		int i;
		for(i=1;i<=stktop;i++){
			pre[i]=stk[i];
		}
		pretot=stktop;
		pre[0]=0;
		if(stktop>31){cout<<"qspre>31?";exit(0);}
	}
	void qssuf(){
		int i;
		for(i=1;i<=stktop;i++){
			suf[i]=stk[i];
		}
		suftot=stktop;
		suf[0]=n+1;
		if(stktop>31){cout<<"qssuf>31?";exit(0);}
	}
	void outt(){
		int i;
		cout<<"pretot="<<pretot<<"\n";
		for(i=1;i<=pretot;i++){
			cout<<pre[i]<<' ';
		}
		cout<<"\n";
		cout<<"suftot="<<suftot<<"\n";
		for(i=1;i<=suftot;i++){
			cout<<suf[i]<<' ';
		}
		cout<<"\n----------\n";
	}
};
QWERTY dh[500005];

lnl asum(int l,int r){
	if(l>r){return 0;}
	return fpre[r]-fpre[l-1];
}
int fdd(lnl lc){
	int l=1,r=n,mid,res=0;
	if(lc<dh[1].x){return 0;}
	while(l<=r){
		mid=((l+r)>>1);
		if(dh[mid].x<=lc){
			res=mid;l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return res;
}


int wrkp(lnl &b,lnl &tmm,int &p,int &ltot,int &rtot,int lc,int rc,int &twd){
	int lnow=dh[rc].pre[ltot],rnow=dh[lc].suf[rtot];
	bool flf=0;
	//cout<<"wrkp("<<b<<','<<tmm<<','<<p<<','<<ltot<<','<<rtot<<','<<lc<<','<<rc<<','<<twd<<")\n";
	
	
	
	if(twd==1){
		if(rnow==n+1){
			rnow=n;flf=1;
			if(p==n){return -1;}
		}
		if(p==lnow){
			if(tmm<dh[rnow].x-dh[p].x){return -1;}
			tmm-=dh[rnow].x-dh[p].x;
			p=rnow;
			if(flf){
				return -1;
			}
		}
		else{
			if(tmm<dh[rnow].x-dh[p].x){
				int rf=fdd(dh[p].x+tmm);
				b+=asum(p+1,rf);
				p=rf;
				return -1;
			}
			tmm-=dh[rnow].x-dh[p].x;
			b+=asum(p+1,rnow-1);
			p=rnow;
		}
		if(flf){
			b+=dh[n].a;
			return -1;
		}
		if(dh[rnow].a<=b){
			b+=dh[rnow].a;
			rtot--;
			return 1;
		}
		else{
			twd=-1;
			return 0;
		}
	}
	else{
		if(lnow==0){
			lnow=1;flf=1;
			if(p==1){return -1;}
		}
		if(p==rnow){
			if(tmm<dh[p].x-dh[lnow].x){return -1;}
			tmm-=dh[p].x-dh[lnow].x;
			p=lnow;
			if(flf){
				return -1;
			}
		}
		else{
			if(tmm<dh[p].x-dh[lnow].x){
				int rf=fdd(dh[p].x-tmm);
				if(dh[p].x-tmm!=dh[rf].x||rf==0){
					if(dh[p].x-tmm>dh[rf].x||rf==0){rf++;}
					else{cout<<"wrkp2\n";exit(0);}
				}
				b+=asum(rf,p-1);
				p=rf;
				return -1;
			}
			tmm-=dh[p].x-dh[lnow].x;
			b+=asum(lnow+1,p-1);
			p=lnow;
		}
		if(flf){
			b+=dh[1].a;
			return -1;
		}
		if(dh[lnow].a<=b){
			b+=dh[lnow].a;
			ltot--;
			return 1;
		}
		else{
			twd=1;
			return 0;
		}
		
	}
}


void ssolve(){
	int i,j,ltot=0,rtot=0,twd=1,lc,rc,pnow,res,lstres=1;
	lnl bnow,tmm,pqwerty;
	cin>>bnow>>pqwerty>>tmm;
	
	
	lc=fdd(pqwerty);rc=lc+1;
	ltot=dh[rc].pretot;rtot=dh[lc].suftot;
	//cout<<"[lc,rc]="<<lc<<','<<rc<<'\n';
	
	
	if(lc==n||tmm<dh[rc].x-pqwerty){
		//cout<<"return1\n";
		cout<<bnow;return;
	}
	tmm-=dh[rc].x-pqwerty;
	pnow=rc;
	if(dh[rc].a<=bnow){
		bnow+=dh[rc].a;
		rtot--;
		twd=1;
		lstres=1;
	}
	else{
		twd=-1;
		lstres=0;
	}
	
	
	while(1){
		res=wrkp(bnow,tmm,pnow,ltot,rtot,lc,rc,twd);
		if(res==-1){break;}
		if(lstres==0&&res==0){break;}
		lstres=res;
	}
	
	
	if(res==-1||(lstres==0&&res==0)){
		cout<<bnow;return;
	}
	cout<<bnow;
}
void solve(){
	int i,j,plr,plrtot;
	cin>>n>>Q;
	fpre[0]=0;
	for(i=1;i<=n;i++){
		cin>>dh[i].a;
		fpre[i]=fpre[i-1]+dh[i].a;
	}
	fpre[n+1]=0;fpre[n+2]=0;
	for(i=1;i<=n;i++){
		cin>>dh[i].x;
		dh[i].clearps();
	}
	dh[0].clearps();dh[n+1].clearps();dh[n+2].clearps();
	
	stktop=0;
	for(i=1;i<=n;i++){
		plrtot=0;
		for(j=1;j<=stktop;j++){
			plr=stk[j];
			if(dh[plr].a>asum(plr+1,i)){
				plrtot++;tmpstk[plrtot]=plr;
			}
		}
		plrtot++;tmpstk[plrtot]=i;
		for(j=1;j<=plrtot;j++){
			stk[j]=tmpstk[j];tmpstk[j]=0;
		}
		stktop=plrtot;
		dh[i+1].qspre();
	}
	
	
	stktop=0;
	for(i=n;i>=1;i--){
		plrtot=0;
		for(j=1;j<=stktop;j++){
			plr=stk[j];
			if(dh[plr].a>asum(i,plr-1)){
				plrtot++;tmpstk[plrtot]=plr;
			}
		}
		plrtot++;tmpstk[plrtot]=i;
		for(j=1;j<=plrtot;j++){
			stk[j]=tmpstk[j];tmpstk[j]=0;
		}
		stktop=plrtot;
		dh[i-1].qssuf();
	}
	dh[1].pre[0]=0;dh[n].suf[0]=n+1;
	
	
	
	for(i=1;i<=Q;i++){
		ssolve();
		if(i<Q){cout<<' ';}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--){solve();cout<<'\n';}
	return 0;
}
