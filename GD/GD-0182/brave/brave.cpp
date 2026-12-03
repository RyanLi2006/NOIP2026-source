#include<bits/stdc++.h>
using namespace std;
#define FOR(i,j,k) for(ll i=j;i<k;i++)
#define ll long long
#define INF 10000000000000000ll
#define RFOR(i,j,k) for(ll i=j;i>k;i--)
struct node{
	int l,r;
	ll maxv;
};
struct SEG{
	node tre[2000007];
	int cnt1,cnt2,t1,t2;
	void mk(int x,bool f1){
		cnt1=0;
		if(f1){
			t1=1;
			t2=0;
		}else{
			t1=0;
			t2=1;
		}
		while((1<<cnt1)<x){
			cnt1++;
		}
		cnt2=(1<<cnt1);
		FOR(i,0,cnt2){
			tre[i+cnt2].l=tre[i+cnt2].r=i;
		}
	}
	void blt(int x){
		if(x<cnt2){
			blt(x*2);
			blt(x*2+1);
			tre[x].maxv=max(tre[x*2].maxv,tre[x*2+1].maxv);
			tre[x].l=tre[x*2].l;
			tre[x].r=tre[x*2+1].r;
		}
	}
	int qry(int x,int ql,int qr,ll val){
		if(tre[x].maxv<=val)return -1;
		if(ql<=tre[x].l&&tre[x].r<=qr){
			if(tre[x].l==tre[x].r){
				return tre[x].l;
			}else{
				if(tre[x*2+t1].maxv>val){
					return qry(x*2+t1,ql,qr,val);
				}else if(tre[x*2+t2].maxv>val){
					return qry(x*2+t2,ql,qr,val);
				}else{
					return -1;
				}
			}
		}
		int mid=tre[x*2].r;
		if(qr<=mid)return qry(x*2,ql,qr,val);
		else if(ql>mid)return qry(x*2+1,ql,qr,val);
		else{
			int tans;
			if(t1==0){
				tans=qry(x*2,ql,mid,val);
				if(tans==-1)return qry(x*2+1,mid+1,qr,val);
			}else{
				tans=qry(x*2+1,mid+1,qr,val);
				if(tans==-1)return qry(x*2,ql,mid,val);
			}
			return tans;
		}
	}
}segl,segr;
int inc,T,n,q;
ll ina[500007],inx[500007],suml[500007],usx[500007],inb,iny,inr;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>inc>>T;
	while(T--){
		cin>>n>>q;
		
		FOR(i,1,n+1){
			cin>>ina[i];
		}
		FOR(i,1,n+1){
			cin>>inx[i];
		}
		if(n<=2000){
			FOR(g,0,q){
				cin>>inb>>iny>>inr;
				int tposl=upper_bound(inx+1,inx+1+n,iny)-inx-1,tposr=upper_bound(inx+1,inx+1+n,iny)-inx;
//				cout<<g<<' '<<tposl<<' '<<tposr<<" qry1\n";
				ll lstpos=iny;
				bool f=1;
				while	(
							!	(
									(tposl!=0)&&ina[tposl]>inb&&
									(tposr!=n+1)&&ina[tposr]>inb
								)
						){
							if(f){
//								cout<<tposl<<' '<<tposr<<' '<<inr<<' '<<inb<<' '<<lstpos<<" n\n"; 
								if(tposr==n+1){
									break;
								}else{
									if(abs(lstpos-inx[tposr])>inr){
//										cout<<lstpos<<' '<<ina[tposr]<<' '<<inr<<" qaws\n";
										break;
									}else{
										inr-=abs(lstpos-inx[tposr]);
									}
									
									lstpos=inx[tposr];
//									cout<<lstpos<<" qin\n";
									if(ina[tposr]>inb){
										f=0;
									}else{
										inb+=ina[tposr];
										tposr++;
									}
								}
							}else{
								if(tposl==0){
									break;
								}else{
									if(abs(lstpos-inx[tposl])>inr){
										break;
									}else{
										inr-=abs(lstpos-inx[tposl]);
									}
									lstpos=inx[tposl];
									
									if(ina[tposl]>inb){
										f=1;
									}else{
										inb+=ina[tposl];
										tposl--;
									}
								}
							}
						}
				cout<<inb<<' ';
//				cout<<" tmp\n";
//				if(g<(q-1))cout<<' ';
//				 
			}
//			cout<<'\n';
		}else{
//			cout<<" qin  ";
			FOR(i,1,n+1){
				suml[i]=0;
			}
			segl.mk(n+2,0);
			FOR(i,1,n+1){
				suml[i]+=ina[i];
				suml[i+1]+=suml[i];
				usx[i]=ina[i]-suml[i-1];
				segl.tre[i+segl.cnt2].maxv=usx[i];
			}
			segl.blt(1);
			FOR(g,0,q){
				cin>>inb>>iny>>inr;
				int tposl=segl.qry(1,1,n,inb),tposr=upper_bound(inx+1,inx+1+n,iny+inr)-inx;
//				cout<<inx[tposr]<<' '<<tposl<<' '<<tposr<<' '<<min(tposl,tposr)-1<<' '<<suml[1]; 
				if(tposl==-1){
					tposl=n+1;
				}
//				if(tposl==tposr){
//					cout<<0<<'\n';
//				}
				cout<<suml[min(tposl,tposr)-1]+inb<<' ';
//				if(suml[min(tposl,tposr)-1]+inb==145071605){
//					cout<<g<<" warning\n";
//				}else if(suml[min(tposl,tposr)-1]+inb==14507160){
//					cout<<" s\n";
//				}
//				<<' '<<" qty1\n"
			}
//			cout<<" done\n";
		}
		cout<<'\n';
//		cout<<endl;
	}
	return 0;
} 
