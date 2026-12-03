/*
programed by slp_moon
on Nov. 28 2026
big#Surprise@26
*/
#include<bits/stdc++.h>
#define int long long
#define maxn 500005
using namespace std;
int c,T,n,q,a[maxn],x[maxn],s[maxn],ans[maxn],posr;
struct QUERY{
	int b,y,r,id;
	bool operator<(QUERY that){
		return y<that.y;
	}
}qs[maxn];
struct seg{
	int val,tag;
}tr[2][maxn<<2];
#define L 0
#define R 1
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
void build(int t,int now,int l,int r){
	tr[t][now].tag=0;
	if(l==r){
		if(t==L)tr[t][now].val=0;
		else tr[t][now].val=(a[l]<<1)-s[l];
		return;
	}
	int mid=(l+r)>>1;
	build(t,ls(now),l,mid);
	build(t,rs(now),mid+1,r);
	tr[t][now].val=max(tr[t][ls(now)].val,tr[t][rs(now)].val);
}
void push_down(int t,int x){
	//tr[x].val+=x;
	tr[t][ls(x)].tag+=tr[t][x].tag;
	tr[t][rs(x)].tag+=tr[t][x].tag;
	tr[t][ls(x)].val+=tr[t][x].tag;
	tr[t][rs(x)].val+=tr[t][x].tag;
	tr[t][x].tag=0;
}
void modify(int t,int v,int now,int ml,int mr,int l,int r){
	if(ml>mr||r<ml||l>mr)return;
	if(ml<=l&&mr>=r){
		tr[t][now].tag+=v;
		tr[t][now].val+=v;
		return;
	}
	push_down(t,now);
	int mid=(l+r)>>1;
	modify(t,v,ls(now),ml,mr,l,mid);
	modify(t,v,rs(now),ml,mr,mid+1,r);
	tr[t][now].val=max(tr[t][ls(now)].val,tr[t][rs(now)].val);
}
int ftt;
int bsr(int now,int l,int r,int b){
	if(l==r)return r;
	//if(ftt==4)cout<<l<<' '<<r<<' '<<b<<' '<<tr[R][now].val<<'\n';
	int mid=(l+r)>>1;
	push_down(R,now);
	if(tr[R][ls(now)].val>b)return bsr(ls(now),l,mid,b);
	else return bsr(rs(now),mid+1,r,b);
}
int bsl(int now,int l,int r,int b){
	if(l==r)return r;
	int mid=(l+r)>>1;
	push_down(L,now);
	if(tr[L][ls(now)].val>b)return bsl(ls(now),l,mid,b);
	else return bsl(rs(now),mid+1,r,b);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		posr=1;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		s[0]=0;
		for(int i=1;i<=n;i++)
			s[i]=a[i]+s[i-1];
		for(int i=1;i<=q;i++){
			qs[i].id=i;
			cin>>qs[i].b>>qs[i].y>>qs[i].r;
		}
		/*if(T==(100000-8307)){
			for(int i=1;i<=n;i++)
				cout<<a[i]<<' ';
			cout<<'\n';
			for(int i=1;i<=n;i++)
				cout<<x[i]<<' ';
			cout<<'\n';
			for(int i=1;i<=q;i++)
				cout<<qs[i].b<<' '<<qs[i].y<<' '<<qs[i].r<<'\n';
		}*/
		sort(qs+1,qs+1+q);
		build(L,1,1,n);
		build(R,1,1,n);
		int bad=n+1;
		for(int i=1;i<=q;i++){
			//ftt=qs[i].id;
			while(x[posr]<qs[i].y&&posr<=n){
				modify(L,-a[posr],1,bad-(posr-1),bad-1,1,n);
				modify(L,a[posr],1,bad-posr,bad-posr,1,n);
				modify(R,a[posr],1,posr+1,n,1,n);
				modify(R,-a[posr],1,posr,posr,1,n);
				posr++;
			}
			int nl=posr-1,nr=posr,ttt=712,flg=R,dl=0,dr=0,tmp;
			qs[i].r-=(x[nr]-qs[i].y);
			//cout<<qs[i].id<<' '<<posr<<'\n';
			while(qs[i].r>=0){
				//cout<<ttt<<'\n';
				if(flg==R){
					tmp=qs[i].b;
					if(ttt!=712&&qs[i].b<a[nr])break;   
					if(qs[i].b<a[nr]&&nr<=n&&nr>=1)ttt=712;
					else if(nr>=n+1)break;
					else if(tr[R][1].val<=qs[i].b-dr){
						int ll=nr,rr=n,maxr=x[nr]+qs[i].r;
						qs[i].r=-712;//if(qs[i].id==5)cout<<nr<<' '<<maxr<<'\n';
						while(ll<rr){
							int mid=(ll+rr+1)>>1;
							if(x[mid]>maxr)rr=mid-1;
							else ll=mid;
						}
						qs[i].b+=s[ll]-s[nr-1];	
					}
					else{
						int nnr=bsr(1,1,n,qs[i].b-dr);
						//if(qs[i].id==4)cout<<(a[5]<<1)-s[5]+s[posr]<<' '<<posr<<' '<<nnr<<'\n';
						if(x[nnr-1]-x[nr]<=qs[i].r){
							qs[i].b+=s[nnr-1]-s[nr-1];
							qs[i].r-=(x[nnr]-x[nr]);
							nr=nnr;
						}
						else{
							int maxr=qs[i].r+x[nr];
							int ll=nr,rr=nnr-2;
							while(ll<rr){
								int mid=(ll+rr+1)>>1;
								if(x[mid]>maxr)rr=mid-1;
								else ll=mid;
							}
							int ep=ll;
							qs[i].r=-712;
							qs[i].b+=s[ep]-s[nr-1];
							nr=ep;
						}
					}
					qs[i].r-=(x[nr]-x[nl]);
					dr+=qs[i].b-tmp;
				}
				else{
					//if(qs[i].id==6)cout<<"!";
					tmp=qs[i].b;
					if(qs[i].b<a[nl])break;  
					if(nl<=0)break;
					else if(tr[L][1].val<=qs[i].b-dl||nl==0){
						int maxl=x[nl]-qs[i].r;
						int ll=1,rr=nl;
						while(ll<rr){
							int mid=(ll+rr)>>1;
							if(x[mid]<maxl)ll=mid+1;
							else rr=mid;
						}
						qs[i].r=-712;
						//if(qs[i].id==1)cout<<qs[i].b<<' ';
						qs[i].b+=s[nl]-s[ll-1];
						//if(qs[i].id==1)cout<<nl<<' '<<ll<<'\n';
					}
					else{
						int nnl=bad-bsl(1,1,n,qs[i].b-dl);
						if(x[nl]-x[nnl+1]<=qs[i].r){
							qs[i].b+=s[nl]-s[nnl];
							qs[i].r-=(x[nl]-x[nnl]);
							nl=nnl;
						}
						else{
							int maxl=x[nl]-qs[i].r;
							int ll=nnl+2,rr=nl;
							while(ll<rr){
								int mid=(ll+rr)>>1;
								if(x[mid]<maxl)ll=mid+1;
								else rr=mid;
							}
							int ep=rr;
							qs[i].r=-712;
							qs[i].b+=s[nl]-s[ep-1];
							nl=ep;
						}
						//if(qs[i].id==6)cout<<qs[i].b<<'\n';
					}
					qs[i].r-=(x[nr]-x[nl]);
					dl+=qs[i].b-tmp;
				}
				flg^=1;
				ttt=-712;
			}
			ans[qs[i].id]=qs[i].b;
		}
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<' ';
		cout<<'\n';
	}
	return 0;
}
/*
0 1
2 6
1 2
-1 0
17 1000000000 2147483649
17 1000000000 1000000000000000
18 1000000000 1
18 1000000000 1000
18 1000000000 1001
18 1000000000 2147483647
*/