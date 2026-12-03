#include<bits/stdc++.h>
using namespace std;
//#define int long long 
const int N=5e5+37;
struct jkl{
	long long p,t;
}x[N];
struct tree{
	long long y[N];
	long long tre[N<<2];
	int ls(int p){
		return p<<1;
	}
	int rs(int p){
		return p<<1|1;
	}
	void up(int p){
		tre[p]=max(tre[ls(p)],tre[rs(p)]);
	}
	void build(int p,int l,int r){
		if(l==r){
			tre[p]=y[l];
		}else{
			int mid=(l+r)>>1;
			build(ls(p),l,mid);
			build(rs(p),mid+1,r);
			up(p); 
		}
	}
	int oda(int p,int l,int r,int ml,int mr,long long k,int f){
		if(ml<=l&&mr>=r){
			if(l==r){
				if(tre[p]>k){
//					cout<<'!'<<tre[p]<<' ';
					return l;
				}else{
					return 1e9+37;
				}
			}else{
				if(tre[p]<=k){
					return 1e9+37;
				}
				int mid=(l+r)>>1,ans=1e9+37;
				if(f==1){
					if(tre[ls(p)]>k){
						return oda(ls(p),l,mid,ml,mr,k,f);
					}else{
						return oda(rs(p),mid+1,r,ml,mr,k,f);
					}
				}else{
					if(tre[rs(p)]>k){
						return oda(rs(p),mid+1,r,ml,mr,k,f);
					}else{
						return oda(ls(p),l,mid,ml,mr,k,f);
					}
				}
			}
		}else{
			int mid=(l+r)>>1,ans=1e9+37;
			if(ml<=mid){
				ans=min(ans,oda(ls(p),l,mid,ml,mr,k,f));
			}
			if(mr>mid){
				ans=min(ans,oda(rs(p),mid+1,r,ml,mr,k,f));
			}
			return ans;
		}
	}
};
tree tr1,tr2;
long long y[N],_y[N];
int a;
int find(long long  p){
	int l=0,r=a+1;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(x[mid].p>p){
			r=mid-1;
		}else{
			l=mid;
		}
	} 
	return l;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);//
	freopen("brave.out","w",stdout);
	int TAT;
	cin>>TAT>>TAT;
	while(TAT--){
		int b,c,d;
		cin>>a>>b;
		for(int i=1;i<=a;i++){
			cin>>x[i].t;
			y[i]=x[i].t+y[i-1];
			tr1.y[i]=y[i]+x[i].t;
		}
		y[a+1]=y[a];
		tr1.y[a+1]=y[a+1];
		for(int i=1;i<=a;i++){
			cin>>x[i].p;
		}
		_y[a+1]=0;
		for(int i=a;i>0;i--){
			_y[i]=_y[i+1]+x[i].t;
			tr2.y[i]=_y[i]+x[i].t;
		}
		_y[0]=_y[1];
		x[0].p=-4e18-37,x[a+1].p=4e18+37;
		tr1.build(1,1,a);
		tr2.build(1,1,a);
		while(b--){
			long long p,att,t;
			cin>>att>>p>>t;
			long long _att=att;
			int l=find(p),r=l+1;
			int f=1;
//			cout<<l<<' '<<p; 
			//
			while(true){
				int _l,_r;
				if(f==1){
					int k=tr2.oda(1,1,a,r,a,_att+y[a]-y[l],1);
					if(k==1e9+37){
						_r=a+1;
					}else{
						_r=k;
					}
//					cout<<_r;
					int _k=x[_r].p;
					if(abs(_k-p)>t){
						k=find(p+t);
						att+=y[k]-y[r-1];
						break; 
					}else{
						t-=abs(_k-p);
						p=_k;
						att+=y[_r-1]-y[r-1];
//						cout<<k<<' ';
//						cout<<'!'<<r;
					}
					r=_r;
					f=0;
					//cout<<r;
				}else{
					int k=tr1.oda(1,1,a,1,l,_att+_y[1]-_y[r],0);
//					cout<<_att+_y[1]-_y[r];
//					cout<<k;
					if(k==1e9+37){
						_l=0;
					}else{
						_l=k;
					}
					int _k=x[_l].p;
//					cout<<_k<<' ';
					if(abs(_k-p)>t){
						k=find(p-t);
						att+=_y[k+1]-_y[l+1];
//						cout<<abs(_k-p);
//						if(abs(_k-p)==t){
//							att+_y[k]-_y[k+1];
//						}
//						cout<<_y[k]<<' '<<_y[l+1];
//						cout<<_l<<' '<<k<<' '<<t<<'\n';
//						cout<<_y[k]<<' '<<_y[l+1]<<'\n';
//cout<<'!';
						break;
					}else{
						t-=abs(_k-p);
						p=_k;
						cout<<_l;
						att+=_y[_l+1]-_y[l+1];
//						cout<<_y[_l+1]<<' '<<_y[l+1];
					}
					l=_l;
					f=1;
//					cout<<l;
				}
				if(l<=0||r>a||(att<x[l].t&&att<x[r].t)||t==0){
					break;
				}
//				cout<<att<<' ';
//				cout<<'!';
//cout<<t;
			}
			cout<<att<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//#include<bits/stdc++.h>
//using namespace std;
//const int N=5e5+37;
//struct jkl{
//	long long  t,p;
//}x[N];
//int main(){
//	int TAT;
//	cin>>TAT>>TAT;
//	while(TAT--){
//		int a,b,c,d;
//		cin>>a>>b;
//		for(int i=1;i<=a;i++){
//			cin>>x[i].t;
//		}
//		for(int i=1;i<=a;i++){
//			cin>>x[i].p;
//		}
//		while(b--){
//			long long p,att,t;
//			cin>>p>>att>>t;
//			if(t<=1000){
//				int f=1,l=p,r=p;
//				int _p=a+1;
//				for(int i=1;i<=a;i++){
//					if(x[i].p>=p){
//						_p=i;
//						p-=
//					}
//				}
//			}
//		}
//	}
//	return 0;
//}
