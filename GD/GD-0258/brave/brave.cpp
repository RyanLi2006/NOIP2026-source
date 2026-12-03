#include<bits/stdc++.h>
using namespace std;
namespace my_space{
	using ll = long long;
	using exl = __int128;
	int constexpr N = 5e5+50; 
	int a[N],w[N];
	ll qz[N],hz[N],temp[N]; 
	struct st{
		ll a[N][21]; 
		int n;
		void build(ll *(tmp)){
			for(int i = 1;i<=n;i++){
				a[i][0] = tmp[i];
			}
			for(int i = 1;i<=20;i++){
				for(int j = 1;j+(1<<i)-1<=n;j++){
					a[j][i] = max(a[j][i-1],a[j+(1<<(i-1))][i-1]);
				}
			}
		}
		ll get(int l,int r){
			if(l>r) return -1e18;
			int len = __lg(r-l+1);
			return max(a[l][len],a[r-(1<<len)+1][len]);
		}
	}pre,suf;
	int n;
	int jump(int pos,ll sum,int d){
		int l = 0,r,ans=0; 
		if(d==1){
			r = n-pos;
			sum-=qz[pos];
		} 
		else{
			r = pos-1;
			sum-=hz[pos];
		}
		while(l<=r){
			int mid = l+r>>1; 
			ll val;
			if(d==1){
				val = pre.get(pos+1,pos+mid); 
			}
			else{
				val = suf.get(pos-mid,pos-1);
				if(pos==5){
//					cout<<mid<<' '<<val<<' '<<sum<<'\n';
				}
			}
			if(val>sum){
				r = mid-1;
			}
			else{
				l = mid+1; 
				ans = mid;
			}
		}
		return ans;
	}
	int main(){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		int c,T;
		cin>>c>>T; 
		if(c<=10){
			while(T--){
				int q; 
				cin>>n>>q;
				for(int i =1;i<=n;i++){
					cin>>a[i];
				}
				for(int i =1;i<=n;i++){
					cin>>w[i];
				}
				while(q--){
					int y,d = 1;
					ll R,b;
					cin>>b>>y>>R; 
					int pos = upper_bound(w+1,w+1+n,y)-w;
					if(pos==n+1){
						cout<<b<<' ';
						continue;
					}
					ll TMP = w[pos]-y;
					if(TMP>R){
						cout<<b<<' ';
						continue;
					}
					int l = pos-1,r = pos,flagl=0,flagr = 0;
					while(1){
						if(R==0 || (flagl && flagr)) break;
						if(d==1){
							int tempr = r;
							while(r<=n && a[r]<=b){
								int temp = abs(w[r]-y); 
								if(temp>R){
									R = 0;
									break;
								}
								R-=temp;
								b+=a[r];
								y = w[r];
								r++;
							}
							if(r==n+1) break;
							if(tempr==r) flagr = 1;
							else flagr = 0,flagl = 0;
							d^=1;
							TMP = abs(w[r]-y); 
							if(TMP>R){
								R = 0;
								break;
							}
							R-=TMP;
							y = w[r];
						}
						else{
							int templ = l;
							while(l>=1 && a[l]<=b){
								int temp = abs(w[l]-y); 
								if(temp>R){
									R = 0;
									break;
								}
								R-=temp;
								b+=a[l];
								y = w[l];
								l--;
							}
							if(l==0) break;
							if(templ==l) flagl = 1;
							else flagr = 0,flagl = 0;
							d^=1;
							ll TMP = abs(y-a[l]); 
							if(TMP>R){
								R = 0;
								break;
							}
							R-=TMP;
							y = w[l];
						}
					}
					cout<<b<<' ';
				}
				cout<<'\n';
			}
		}
		else if(c>10){
			while(T--){
			int q; 
			cin>>n>>q; 
			for(int i =1;i<=n;i++){
				cin>>a[i];
			}
			for(int i =1;i<=n;i++){
				cin>>w[i];
			}
			for(int i =1;i<=n;i++){
				qz[i] = qz[i-1]+a[i];
			}
			for(int i = n;i>=1;i--){
				hz[i] = hz[i+1]+a[i];
			}
			for(int i =1;i<=n;i++){
				temp[i] = a[i]-qz[i-1];
			}
			pre.n = suf.n = n;
			pre.build(temp);
			for(int i = n;i>=1;i--){
				temp[i] = a[i]-hz[i+1];
			}
			suf.build(temp);
//			bool flag=0;
			w[0] = -0x3f3f3f3f; 
			w[n+1] = 0x3f3f3f3f;
			while(q--){
				int y,d = 1;
				ll R,b;
				cin>>b>>y>>R; 
				int pos = upper_bound(w+1,w+1+n,y)-w;
				if(pos==n+1){
					cout<<b<<' ';
					continue;
				}
				ll TMP = w[pos]-y;
				int l = pos,r = pos,flagl=0,flagr=0;
				if(TMP>R){
					cout<<b<<' ';
					continue;
				}
				else{
					if(a[pos]<=b){
						l = pos-1;
//						b+=a[pos];
					}
					else{
						y = w[pos];
						R-=TMP; 
						d = 0; 
					}
				}
				while(1){
					if((flagl && flagr) || (R==0)) break;
					int templ = l,tempr = r,len; 
					if(d==1){
						len = jump(l,b,d);
						tempr = max(tempr,templ+len+1);
						if(tempr==r){
							flagr = 1;
//							continue;
						}
						else flagl = flagr = 0;
						ll cost = w[tempr]-y;
						if(cost>R){
							ll ed = upper_bound(w+1,w+1+n,y+R)-w-1;
							b+=qz[ed]-qz[r-(w[r]!=y)];
							break;
						}
						else R-=cost;
						if(tempr!=r) b+=qz[tempr-1]-qz[r-1];
						if(tempr == n+1) break;
						r = tempr; 
						y = w[tempr];
					}
					else{
						len = jump(r,b,d); 
						templ = min(templ,tempr-len-1);
						if(templ ==l ){
							flagl = 1;
//							ll cost = y - w[templ];
//							R -= cost;
//							continue;
						}
						else flagl = flagr = 0;
						ll cost = y - w[templ];
						if(cost>R){
							ll ed = lower_bound(w+1,w+1+n,y-R)-w;
							b+=qz[l-1]-qz[ed-1];
							break;
						}
						else R -= cost;
						if(templ!=l) b+=qz[l-1]-qz[templ]; 
						if(templ == 0) break;
						l = templ;
						y = w[templ];
					}
					d^=1;
				}
//				cout<<b<<' ';
			}
//			cout<<'\n';
		}
		}
//		cout<<sizeof(pre)/1024/1024<<'\n';
		return 0;
	}
}
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2

*/
int main(){
	return my_space::main();
}

