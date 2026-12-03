#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define ls (st<<1)
#define rs ((st<<1)|1)
#define xm ((xl+xr)>>1)
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],ni;
ll l[N],qzh[N];
bool tiaoshi;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >pq;
struct qw{
	int y,id;
	ll b,r;
}ca[N],c[N];
struct qwe{
	ll la,ma;
}t[N<<2],ta[N<<2];
void jianshu(int st,int xl,int xr){
	t[st].la=t[st].ma=0;
	if(xl==xr){
		return;
	}
	jianshu(ls,xl,xm);
	jianshu(rs,xm+1,xr);
}
void jianshua(int st,int xl,int xr){
	ta[st].la=ta[st].ma=0;
	if(xl==xr){
		return;
	}
	jianshua(ls,xl,xm);
	jianshua(rs,xm+1,xr);
}
void update(int st,int xl,int xr,int L,int R,ll D){
	if(L>R){
		return;
	}
	if(L<=xl&&xr<=R){
		t[st].la+=D,t[st].ma+=D;
		return;
	}
	if(t[st].la){
		ll uuu=t[st].la;
		t[st].la=0;
		t[ls].la+=uuu,t[ls].ma+=uuu;
		t[rs].la+=uuu,t[rs].ma+=uuu;
	}
	if(L<=xm){
		update(ls,xl,xm,L,R,D);
	}
	if(xm+1<=R){
		update(rs,xm+1,xr,L,R,D);
	}
	t[st].ma=max(t[ls].ma,t[rs].ma);
}
void updatea(int st,int xl,int xr,int L,int R,ll D){
	if(L>R){
		return;
	}
//	if(tiaoshi){
//		cerr<<"updck"<<xl<<" "<<xr<<" "<<L<<" "<<R<<" "<<D<<endl;
//	}
	if(L<=xl&&xr<=R){
		ta[st].la+=D,ta[st].ma+=D;
		return;
	}
	if(ta[st].la){
		ll uuu=ta[st].la;
		ta[st].la=0;
		ta[ls].la+=uuu,ta[ls].ma+=uuu;
		ta[rs].la+=uuu,ta[rs].ma+=uuu;
	}
	if(L<=xm){
		updatea(ls,xl,xm,L,R,D);
	}
	if(xm+1<=R){
		updatea(rs,xm+1,xr,L,R,D);
	}
	ta[st].ma=max(ta[ls].ma,ta[rs].ma);
//	cerr<<"aaaaaa"<<st<<" "<<xl<<" "<<xr<<" "<<ta[st].ma<<" "<<ta[ls].ma<<" "<<ta[rs].ma<<endl;
}
int query(int st,int xl,int xr,ll D){//第一个end place 
	if(xl==xr){
		return xl;
	}
	if(t[st].la){
		ll uuu=t[st].la;
		t[st].la=0;
		t[ls].la+=uuu,t[ls].ma+=uuu;
		t[rs].la+=uuu,t[rs].ma+=uuu;
	}
	int re;
	if(t[ls].ma<=D){
		re=query(rs,xm+1,xr,D);
	}else{
		re=query(ls,xl,xm,D);
	}
	t[st].ma=max(t[ls].ma,t[rs].ma);
	return re;
}
int querya(int st,int xl,int xr,ll D){//第一个left的end place 
	if(xl==xr){
		return xl;
	}
	if(ta[st].la){
		ll uuu=ta[st].la;
		ta[st].la=0;
		ta[ls].la+=uuu,ta[ls].ma+=uuu;
		ta[rs].la+=uuu,ta[rs].ma+=uuu;
	}
//	if(tiaoshi){
//		cerr<<"tree"<<st<<" "<<xl<<" "<<xr<<" "<<ta[rs].ma<<" "<<D<<endl;
//	}
	int re;
	if(ta[rs].ma<=D){
		re=querya(ls,xl,xm,D);
	}else{
		re=querya(rs,xm+1,xr,D);
	}
	ta[st].ma=max(ta[ls].ma,ta[rs].ma);
	return re;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>ca[i].b>>ca[i].y>>ca[i].r;
			ca[i].id=i;
			pq.push({ca[i].y,ca[i].id});
		}
		for(int i=1;i<=q;i++){
			auto x=pq.top();
			pq.pop();
			c[i]=ca[x.second];
		}
		jianshu(1,1,n);
		jianshua(1,1,n);
		for(int i=n;i>=1;i--){
			update(1,1,n,i,i,a[i]);
			update(1,1,n,i+1,n,-a[i]);
		}
		ni=1;
		for(int i=1;i<=q;i++){
			while(c[i].y>x[ni]&&ni<=n){
				update(1,1,n,ni,ni,-a[ni]);
				update(1,1,n,ni+1,n,a[ni]);
				updatea(1,1,n,ni,ni,a[ni]);
//				tiaoshi=1;cerr<<"OWOAAA";
//				querya(1,1,n,100000);
//				tiaoshi=0;
				updatea(1,1,n,1,ni-1,-a[ni]);
//				tiaoshi=1;cerr<<"OWO";
//				querya(1,1,n,100000);
//				tiaoshi=0;
				ni++;
			}
			int y=c[i].y,nl=ni-1,nr=ni;//nl->此时没打下来的第一个l;nr->~r 
			ll b=c[i].b,r=c[i].r;
			bool zhuanxiang=0;
			while(r>0){
//				if(c[i].id==125){
//					tiaoshi=1;
//					cerr<<nl<<" "<<nr<<" "<<ni<<" "<<b<<" "<<c[i].id<<" "<<zhuanxiang<<endl;
//				}else{
//					tiaoshi=0;
//				}
				if(!zhuanxiang){
					if(ni==n+1){
						r=0;
						break;
					}
					int endyou=query(1,1,n,b+qzh[ni-1]-qzh[nl]);
					if((ll)x[endyou]-y<=r){
						r=r-((ll)x[endyou]-y);
//						if(qzh[endyou-1]-qzh[nr-1]<0){
//							cerr<<c[i].id<<" "<<ni<<" "<<endyou<<" "<<nr<<endl;
//						}
						nr=endyou;
						y=x[endyou];
						zhuanxiang=1;
						if(endyou==n&&b+qzh[nr-1]-qzh[nl]>=a[n]){
							nr=n+1;
							r=0;
							break;
						}
					}else{
						int le=nr,ri=endyou-1,an=nr-1;
						while(le<=ri){
							int mi=(le+ri)>>1;
							if((ll)x[mi]-y<=r){
								an=mi;
								le=mi+1;
							}else{
								ri=mi-1;
							}
						}
						nr=an+1;
						r=0;
						break;
					}
				}else{
					if(ni==1){
						r=0;
						break;
					}
					int endzuo=querya(1,1,n,b+qzh[nr-1]-qzh[ni-1]);
//					cerr<<endzuo<<" "<<c[i].id<<" "<<b+qzh[nr-1]-qzh[ni-1]<<endl;
					if(endzuo==nl&&endzuo==1&&b+qzh[nr-1]-qzh[1]>=a[1]&&(ll)y-x[endzuo]<=r){
						nl=0;
						r=0;
						break;
					}
					if(endzuo==nl){
						r=0;
						break;
					}
					if((ll)y-x[endzuo]<=r){
						r=r-((ll)y-x[endzuo]);
						nl=endzuo;
						y=x[endzuo];
						zhuanxiang=0;
						if(endzuo==1&&b+qzh[nr-1]-qzh[1]>=a[1]){
//						cerr<<"no";
//							if(c[i].id==125){
//								cerr<<endzuo<<" "<<b<<" "<<r<<" "<<endl;
//							}
							nl=0;
							r=0;
							break;
						}
					}else{
						int le=endzuo+1,ri=nl,an=nl;
						while(le<=ri){
							int mi=(le+ri)>>1;
							if((ll)y-x[mi]<=r){
								an=mi-1;
								ri=mi-1;
							}else{
								le=mi+1;
							}
						}
						nl=an;
						r=0;
						break;
					}
				}
			}
//			if(c[i].id==125){
//				cerr<<"ok"<<b;
//			}
//			cerr<<c[i].id<<" "<<b<<endl;
			l[c[i].id]=b+qzh[nr-1]-qzh[nl];
		}
		for(int i=1;i<q;i++){
			cout<<l[i]<<" ";
//			cerr<<l[i]<<" ";
		}
		cout<<l[q]<<endl;
//		cerr<<l[q]<<endl;
	}
	return 0;
}
/*
9:16 T2 pass thinking
12:15 做法假了，调了三个小时。。。
12:46 粗略pass 
联合省选2027我来啦
高二退什么役 
 
0 1
6 6
382434189 882606727 578529067 864262395 448055958 952820213
861177356 861177371 861177385 861177403 861177423 861177437
838624184 861177432 519
943133314 861177362 471
398509006 861177409 382
373566614 861177453 198
246438293 861177420 996
905675996 861177399 590


*/
