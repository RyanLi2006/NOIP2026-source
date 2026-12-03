#include <iostream>
#include <algorithm>
#include <cmath>
#define ll long long
using namespace std;
const int N=6e5+114,M=21;
struct no{
	int x,v;
	bool operator<(const no&b)const{
		return x<b.x;
	}
}ls[N];
ll lsm[N],rsm[N];
ll lv[N],rv[N];
ll lst[N][M],rst[N][M];
ll pos[N];
int bit[N];
inline ll lmx(int l,int r){
//	if(l>r)cout<<l<<' '<<r<<endl;//return 0;
	int bt=bit[(r-l+1)]-1;
	return max(lst[l][bt],lst[r-(1<<bt)+1][bt]);
}
inline ll rmx(int l,int r){
//	if(l>r)cout<<l<<' '<<r<<endl;//return 0;
	int bt=bit[(r-l+1)]-1;
//	cout<<"BT:"<<bt<<' '<<max(rst[l][bt],rst[r-(1<<bt)+1][bt])<<endl;
	return max(rst[l][bt],rst[r-(1<<bt)+1][bt]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//fc /n brave.out brave10.ans
	ios::sync_with_stdio(false);
	cin.tie(0);
	bit[0]=0;
	for(int i=1;i<N;i++){
		bit[i]=bit[i>>1]+1;
	}
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
//		cout<<"N:"<<n<<endl;
//		if(t==89875){
//			cout<<n<<' '<<q<<endl;
//		}
		for(int i=1;i<=n;i++){
			cin>>ls[i].v;
//			if(t==89875)cout<<ls[i].v<<' ';
		}
//		if(t==89875)cout<<endl;
		for(int i=1;i<=n;i++){
			cin>>ls[i].x;
//			if(t==89875)cout<<ls[i].x<<' ';
		}
//		if(t==89875)cout<<endl;
		sort(ls+1,ls+n+1);
		
		rsm[0]=0;
		for(int i=1;i<=n;i++){
			rsm[i]=rsm[i-1]+ls[i].v;
		}
		lsm[n+1]=0;
		for(int i=n;i>=1;i--){
			lsm[i]=lsm[i+1]+ls[i].v;
		}
		
		for(int i=1;i<=n;i++){
			pos[i]=ls[i].x;
			lv[i]=(ll)ls[i].v-lsm[i+1];
			lst[i][0]=lv[i];
			rv[i]=(ll)ls[i].v-rsm[i-1];
			rst[i][0]=rv[i];
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n;j++){
				int p=j+(1<<(i-1));
				if(p<=n){
					lst[j][i]=max(lst[j][i-1],lst[p][i-1]);
					rst[j][i]=max(rst[j][i-1],rst[p][i-1]);
				}
			}
		}
		for(int i=1;i<=q;i++){
			ll v,p,tim;cin>>v>>p>>tim;
//			if(t==89875)cout<<v<<' '<<p<<' '<<tim<<endl;
			int l=upper_bound(pos+1,pos+n+1,p)-pos;
			int r=l-1;
			bool sfl=1,sfr=1;
			while((sfl or sfr) and tim>0){
//				cout<<":::"<<l<<' '<<r<<endl;
				int nl=l,nr=r;
				
				if(r>=n)break;
				int lf=nr+1,rt=n;
				ll val=v-rsm[nl-1];
//				cout<<"V:"<<val<<' '<<rmx(n,n)<<' '<<rst[n][0]<<' '<<rv[n]<<endl;
				while(lf<rt){
					int mid=(lf+rt+1)/2;
					if(abs(pos[mid]-p)<=tim and rmx(nr+1,mid)<=val){
						lf=mid;
					}
					else{
						rt=mid-1;
					}
				}
				if(abs(pos[lf]-p)<=tim and rmx(nr+1,lf)<=val){
					nr=lf;
					sfr=1;
				}
				else{
					sfr=0;
				}
				r=nr;
				if(r>=n)break;
				tim-=abs(pos[nr+1]-p)*2;
				
//				cout<<"::"<<nl<<' '<<nr<<' '<<tim<<endl;
				
				if(l<=1)break;
				lf=1,rt=nl-1;
				val=v-lsm[nr+1];
				while(lf<rt){
					int mid=(lf+rt)/2;
					if(abs(pos[mid]-p)<=tim and lmx(mid,nl-1)<=val){
						rt=mid;
					}
					else{
						lf=mid+1;
					}
				}
				if(abs(pos[lf]-p)<=tim and lmx(lf,nl-1)<=val){
					nl=lf;
					sfl=1;
				}
				else{
					sfl=0;
				}
				l=nl;
				if(l<=1)break;
				tim-=abs(p-pos[nl-1])*2;
			}
			cout<<v+rsm[r]-rsm[l-1];
			if(i<q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
1000000000 1000000000 1000000000 1 1 1
756915033 756915035 756915050 756915058 756915068 756915087
1000000000 756915069 17
1000000000 756915069 18
1000000000 756915069 19
999999999 756915069 1000
1000000000 756915069 1000
1000000000 756915069 1000

*/
