#include<bits/stdc++.h>
#define mid (l+(r-l)/2)
#define int long long
using namespace std;
template<class G>
int binary(int l,int r,G cmp){
	while(l<r){
		cmp(mid)?l=mid+1:r=mid;
	}
	return l;
}
const int N=6e5+50;
int c,T,n,q,a[N],b[N],sa[N],st[23][N];
//a是魔物攻击力，b是魔物位置
int query(int l,int r){
	if(l>r)cerr<<"ERROR query"<<l<<' '<<r<<endl;
	int pw=__lg(r-l+1);
	return max(st[pw][l],st[pw][r-(1<<pw)+1]);
}
int answer(int k,int p,int t){//攻击力，位置，时间
	int face=1,l=p,r=p,turn=0;
	while(true){
		if(turn==4)return k;
		//if(t<0){
			//cerr<<"ERRORt "<<t;
			//exit(0);
		//}
		if(face==1){
			int nxt=binary(1,n+1,[&](int x){
				return b[x]<=max(p,r);
			});
			//cerr<<"->"<<nxt<<'\n';
			//cerr<<p<<' '<<k<<' '<<r<<'\n';
			if(nxt==n+1)return k;
			if(b[nxt]-p>t)return k;
			if(a[nxt]>k){
				t-=b[nxt]-p,p=b[nxt],face=0,turn++;
				continue;
			}
			int pos1=binary(nxt,n+1,[&](int x){
				return k>=query(nxt,x);
			})-1;
			//cerr<<"("<<nxt<<")"<<endl;
			//for(int i=3;i<=5;i++){
			//	cerr<<"("<<nxt<<' '<<i<<')'<<query(nxt,i)<<'\n';
			//}
			//cerr<<'\n';
			//cerr<<"pos1 "<<k<<' '<<nxt<<' '<<pos1<<'\n';
			int pos2=binary(nxt,n+1,[&](int x){
				return b[x]-p<=t;
			})-1;
			if(pos2<pos1)return k+sa[pos2]-sa[nxt-1];
			//if(b[pos2]-p>t){
				//cerr<<b[pos2]<<' '<<p<<' '<<t<<' ';
				//cerr<<"EEROR";
				//exit(0);
			//}
			k+=sa[pos1]-sa[nxt-1];
			if(pos1==n||pos1==pos2)return k;
			t-=b[pos1+1]-p,p=b[pos1+1];
			if(a[pos1+1]<=k){
				k+=a[pos1+1],face=1,turn=0;
				r=max(r,p),l=min(l,p);
			}else{
				face=0,turn=1;
				r=max(r,p-1),l=min(l,p-1);
			}
			//cerr<<"pos2\n";
		}else{
			int nxt=binary(1,n+1,[&](int x){
				return b[x]<min(p,l);
			})-1;
			//cerr<<"<-"<<nxt<<'\n';
			if(nxt==0)return k;
			if(p-b[nxt]>t)return k;
			if(a[nxt]>k){
				t-=p-b[nxt],p=b[nxt],face=1,turn++;
				//cerr<<"pos3\n";
				continue;
			}
			int pos1=binary(1,nxt+1,[&](int x){
				return query(x,nxt)>k;
			});
			int pos2=binary(1,nxt+1,[&](int x){
				return p-b[x]>t;
			});
			//cerr<<pos1<<' '<<pos2<<'\n';
			if(pos2>pos1)return k+sa[nxt]-sa[pos2-1];
			k+=sa[nxt]-sa[pos1-1];
			if(pos1==1||pos2==pos1)return k;
			//cerr<<pos1<<' '<<pos2<<'\n';
			//cerr<<t<<' '<<p-b[pos1-1]<<'\n';
			t-=p-b[pos1-1],p=b[pos1-1];
			if(a[pos1-1]<=k){
				k+=a[pos1-1],face=0,turn=0;
				l=min(p,l),r=max(r,p);
			}else{
				face=1,turn=1;
				l=min(l,p+1),r=max(r,p+1);
			}
			//cerr<<p<<' '<<k<<'\n';
			//cerr<<"pos4\n";
			//l=min(l,p);
		}
		//cerr<<"#"<<k<<' '<<p<<' '<<t<<endl;
	}
	return 0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=1;i<=n;i++){
		sa[i]=sa[i-1]+a[i];
		st[0][i]=a[i];
	}
	for(int j=1;j<=22;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
		}
	}
	for(int i=1,x,y,z;i<=q;i++){
		cin>>x>>y>>z;
		int ans=answer(x,y,z);
		cout<<ans;//JIDEGAI!!!!!!!!!!!!!!!!
		if(i!=q)cout<<' ';
	}
	cout<<'\n';
}
signed main(){//1355051913 
	//cout<<16334087+148214621+488568878+124412852+344348616+233172859ll<<endl;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
}
