#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10;
int c,t;
int n,q,a[N],x[N];
int b,y,r;
int d,d1;
bool vis[N];
int pre[N];
int bb(int x){
	return x&-x;
}
void add(int x,int k){
	for(int i=x;i<=n;i+=bb(i)) pre[i]+=k; 
	return ;
}
int find(int x){
	int cnt=0;
	for(int i=x;i>=1;i-=bb(i)) cnt+=pre[i];
	return cnt;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(vis,0,sizeof(vis));
//		memset(pre,0,sizeof(pre));
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			add(i,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r; //b 魔力， y 位置， r 时间； 
//			if(c==15||c==16||c==17){
//				
//			}
			d=lower_bound(x+1,x+n+1,y)-x; //离左边最近的一个
//			cout<<"D="<<d<<endl;
			if(d>n){
				cout<<b<<' ';
				continue;
			}
//			d1=min(n,lower_bound(x+1,x+n+1,y+r)-x); //一直跑能到的地方
			int k=d,w=1;
			r-=abs(x[d]-y);
//			cout<<"R="<<r<<endl;
			if(r>0){
//				if(vis[d]!=1){
					if(a[d]<=b){
						b+=a[d];
//						vis[d]=1;
//						cout<<x[d+1]-x[d]<<' '<<r<<endl;
//						if(x[d+1]-x[d]<=r)
//						a[d]=0;
//						cout<<a[d]<<endl;
					}else{
						w=-1*w;
					}
//				}
			}else if(r==0){
//				if(vis[d]!=1){
					if(a[d]<=b){
						b+=a[d];
					}else{
						w=-1*w;
					}
					cout<<b<<' ';
					continue;
//				}
			}else{
				cout<<b<<' ';
				continue;
			}
			int L=d+1,R=d-1;
			while(r>0){
//				cout<<"K="<<k<<endl;
				if(w==1){
					if(L>n) break;
					r-=abs(x[L]-x[k]);
					if(r==0){
						if(a[L]<=b){
							b+=a[L];
						}else{
							w=-1*w;
						}
					}else if(r>0){
						if(a[L]<=b){
							b+=a[L];
//							if(x[L+1]-x[L]<=r)
//							a[L]=0;
						}else{
							w=-1*w;
						}
					}else{
						break;
					}
					k=L;
					L++;
					
				}else{
					if(R<=0) break;
					r-=abs(x[R]-x[k]);
					if(r==0){
						if(a[R]<=b){
							b+=a[R];
						}else{
							w=-1*w;
						}
					}else if(r>0){
						if(a[R]<=b){
							b+=a[R];
//							if(abs(x[R-1]-x[R])<=r)
//							a[R]=0;
						}else{
							w=-1*w;
						}
					}else{
						break;
					}
					k=R;
					R--;
				}
			}
//			cout<<k<<' '<<r<<endl;
//			while(0<k&&k<=n&&r>0){
//				k+=w;
//				if(!(0<k&&k<=n)) break;
//				r-=abs(x[k-w]-x[k]); 
//				if(r<0) break;
////				if(vis[k]==1) continue;
//				if(r==0){
//					if(a[k]<=b){
//						b+=a[k];
//					}else{
//						w=-1*w;
//					}
//					break;
//				}
//				if(a[k]<=b){
//					b+=a[k];
//					a[k]=0;
//				}else{
//					w=-1*w;
//				}
//			}	
//			cout<<"no."<<i<<endl;
			cout<<b<<' '; 
//			cout<<endl;
		}
		cout<<"\n";
	}
}
