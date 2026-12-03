#include<bits/stdc++.h>
using namespace std;
#define int long long
int rd(){
	char ch=getchar();
	int rs=0,f=1;
	if(ch=='-'){
		f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		rs=(rs<<1)+(rs<<3)+ch-'0';
		ch=getchar();
	}
	return rs*f;
}
int c,t;
int n,q;
struct _ns{
	int a,x;
}ns[500005];
int sq[500005],sh[500005];
struct _si{
	int a,x;
}siq[500005],sih[500005];
bool cmp(_si u,_si v){
	return u.a>v.a;
}
vector<int>qn,hn;
bool cmpq(int u,int v){
	return ns[u].x<ns[v].x;
}
bool cmph(int u,int v){
	return ns[u].x>ns[v].x;
}
int b,y,R;
int l,r,mid,lp,rp;
bool fq,fh,ffb;
int ls,rs,bs;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		n=rd();q=rd();
		for(int i=1;i<=n;i++)ns[i].a=rd();
		for(int i=1;i<=n;i++)ns[i].x=rd();
		ns[0].a=ns[n+1].a=0;
		ns[0].x=-1e16;ns[n+1].x=1e16;
		sq[0]=sh[n+1]=0;
		siq[0].a=-1e16;siq[0].x=0;
		sih[0].a=-1e16;sih[0].x=n+1;
		for(int i=1;i<=n+1;i++){
			sq[i]=sq[i-1]+ns[i].a;
			sh[n-i+1]=sh[n-i+2]+ns[i].a;
			siq[i].a=ns[i].a-sq[i-1];siq[i].x=i;
			sih[i].a=ns[i].a-sh[i+1];sih[i].x=i;
		}sort(siq+1,siq+1+n,cmp);sort(sih+1,sih+1+n,cmp);
		while(q--){
			b=rd();y=rd();R=rd();
			l=1,r=n;
			while(l<=r){
				mid=(l+r)/2;
				if(ns[mid].x<y){
					l=mid+1;
				}else{
					r=mid-1;
				}
			}l-=1;
			qn.clear();
			for(int i=1;i<=n;i++){
				if(b-sq[l]>=siq[i].a)break;
				if(ns[siq[i].x].x<y)continue;
				qn.push_back(siq[i].x);
			}sort(qn.begin(),qn.end(),cmpq);
			hn.clear();
			for(int i=1;i<=n;i++){
				if(b-sh[l+1]>=sih[i].a)break;
				if(ns[sih[i].x].x>y)continue;
				hn.push_back(sih[i].x);
			}sort(hn.begin(),hn.end(),cmph);
			fq=1,fh=0;
			ls=0,rs=0;
			if(qn.size()==0){
				qn.push_back(n+1);
			}
			if(hn.size()==0){
				hn.push_back(0);
			}
			if(y+R<ns[qn[rs]].x){
				fq=0;
				lp=1,rp=n;
				while(lp<=rp){
					mid=(lp+rp)/2;
					if(ns[mid].x<=y+R){
						lp=mid+1;
					}else{
						rp=mid-1;
					}
				}
				bs=b+sq[lp-1]-sq[l];
			}else{
				R-=ns[qn[rs]].x-y;
				y=ns[qn[rs]].x;
				bs=b+sq[qn[rs]-1]-sq[l];
				if(y-R>ns[hn[ls]].x){
					fq=0;
					lp=1;rp=n;
					while(lp<=rp){
						mid=(lp+rp)/2;
						if(ns[mid].x>=y-R){
							rp=mid-1;
						}else{
							lp=mid+1;
						}
					}bs=b+sq[qn[rs]-1]-sq[min(l,rp)];
				}else{
					R-=y-ns[hn[ls]].x;
					bs=b+sq[qn[rs]-1]-sq[hn[ls]];
				}
			}
			ffb=0;
			while(fq||fh){
				fh=0;
				while(bs>=ns[hn[ls]].a){
					fh=1;
					if(ls==hn.size()-1||ns[hn[ls]].x-R>ns[hn[ls+1]].x){
						lp=1,rp=n;
						while(lp<=rp){
							int mid=(lp+rp)/2;
							if(ns[hn[ls]].x-R<ns[mid].x){
								rp=mid-1;
							}else{
								lp=mid+1;
							}
						} 
						bs=b+sq[qn[rs]-1]-sq[rp];
						ffb=1;
						break;
					}
					R-=ns[hn[ls]].x-ns[hn[ls+1]].x;
					ls++;
					bs=b+sq[qn[rs]-1]-sq[hn[ls]];
				}
				if(ffb)break;
				if(ns[hn[ls]].x+R<ns[qn[rs]].x)break;
				R-=ns[qn[rs]].x-ns[hn[ls]].x;
				fq=0;
				while(bs>=ns[qn[rs]].a){
					fq=1;
					if(rs==qn.size()-1||ns[qn[rs]].x+R<ns[qn[rs+1]].x){
						lp=1,rp=n;
						while(lp<=rp){
							int mid=(lp+rp)/2;
							if(ns[qn[rs]].x+R>ns[mid].x){
								lp=mid+1;
							}else{
								rp=mid-1;
							}
						} 
						bs=b+sq[lp-1]-sq[hn[ls]];
						ffb=1;
						break;
					}
					R-=ns[qn[rs+1]].x-ns[qn[rs]].x;
					rs++;
					bs=b+sq[qn[rs]-1]-sq[hn[ls]];
				}
				if(ffb)break;
				if(ns[qn[rs]].x-R>ns[hn[ls]].x)break;
				R-=ns[qn[rs]].x-ns[hn[ls]].x;
			}
			cout<<bs<<' ';
		}cout<<'\n';
	}
	return 0;
} 
