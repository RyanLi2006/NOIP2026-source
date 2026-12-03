#include<bits/stdc++.h>
using namespace std;
#define int long long
mt19937_64 rng(time(0));
int c,T;
int n,q;
int a[500010],x[500010];
int lmax[500010],rmax[500010];//左边比自己大的 
int pre[500010];
struct Query{
	int b,y,t;
	int pos,ans;
}query[500010];
namespace BF{
	void game(int x){
		cout<<x<<' ';
	}
	void solve(){
		while(q--){
			int b,y,t;//t 还剩多少时间 b 战斗力 y 坐标 没啥用 
			cin>>b>>y>>t;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			if(pos>n){game(b);continue;
			}
			if(y==x[pos]){
				
			}else{
				t-=x[pos]-y;
			}
			if(t<0){game(b);continue;
			}
			int l=pos-1,r=pos,fang=1;
			while(1){
				if(fang==1){
					if(r==n+1){game(b);break;
					}else{
						if(b>=a[r]){
							b+=a[r];
							r++;
							if(r==n+1){
								game(b);break;
							}
							t-=x[r]-x[r-1];
							if(t<0){
								game(b);break;
							}
						}else{
							if(l==0||b<a[l]){
								game(b);break;
							}else{
								fang=0;
								t-=x[r]-x[l];
								if(t<0){
									game(b);break;
								}
							}
						}
					}
				}else{
					if(l==0){
						game(b);break;
					}else{
						if(b>=a[l]){
							b+=a[l];l--;
							if(l==0){
								game(b);break;
							}
							t-=x[l+1]-x[l];
							if(t<0){
								game(b);break;
							}
						}else{
							if(r==n+1||b<a[r]){
								game(b);break;
							}else{
								fang=1;
								t-=x[r]-x[l];
								if(t<0){
									game(b);break;
								}
							}
						}
					}
				}
			}
		}
		cout<<'\n';
	}
}
namespace ddz{
	void game(int x){
		cout<<x<<' ';
	}
	void solve(){
		while(q--){
			int b,y,t;//t 还剩多少时间 b 战斗力 y 坐标 没啥用 
			cin>>b>>y>>t;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			if(pos>n){game(b);continue;
			}
			if(y==x[pos]){
				
			}else{
				t-=x[pos]-y;
			}
			if(t<0){game(b);continue;
			}
			int l=pos-1,r=pos,fang=1;
			while(1){
				if(fang==1){
					if(r==n+1){game(b);break;
					}else{
						if(b>=a[r]){
							b+=a[r];
							//接下来 r 到 rmax[r] 看看能吃多少个
							if(rmax[r]==n+1){
								if(t>=x[n]-x[r]){
									b+=pre[n]-pre[r];
									game(b);break;
								}else{
									pos=upper_bound(x+1,x+n+1,t+x[r])-x;//这个容易写错 
									pos--;
									b+=pre[pos]-pre[r];
									game(b);break;
								}
							}else{
								if(t>=x[rmax[r]]-x[r]){
									b+=pre[rmax[r]-1]-pre[r];
									t-=x[rmax[r]]-x[r];
									r=rmax[r];
								}else{
									pos=upper_bound(x+1,x+n+1,t+x[r])-x;
									pos--;
									b+=pre[pos]-pre[r];
									game(b);break;//不知道这里的条件我想的对不对 
								}
							}
							/*
							r++;
							if(r==n+1){
								game(b);break;
							}
							t-=x[r]-x[r-1];
							if(t<0){
								game(b);break;
							}*/
						}else{//这里是否必须优化 
							if(l==0||b<a[l]){
								game(b);break;
							}else{
								fang=0;
								t-=x[r]-x[l];
								if(t<0){
									game(b);break;
								}
							}
						}
					}
				}else{
					if(l==0){
						game(b);break;
					}else{
						if(b>=a[l]){
							b+=a[l];
							//接下来 l 到 lmax[l] 看看能吃多少个
							if(lmax[l]==0){
								if(t>=x[l]-x[1]){
									b+=pre[l-1]-pre[0];
									game(b);break;
								}else{
									pos=lower_bound(x+1,x+n+1,x[l]-t)-x;//这个容易写错 
									//pos--;//尤其容易写错！！！ 
									b+=pre[l-1]-pre[pos-1];
									game(b);break;
								}
							}else{
								if(t>=x[l]-x[lmax[l]]){
									b+=pre[l-1]-pre[lmax[l]];
									t-=x[l]-x[lmax[l]];
									l=lmax[l];
								}else{
									pos=lower_bound(x+1,x+n+1,x[l]-t)-x;
									//pos--;
									b+=pre[l-1]-pre[pos-1];
									game(b);break;//不知道这里的条件我想的对不对 
								}
							}
							/*
							l--;
							if(l==0){
								game(b);break;
							}
							t-=x[l+1]-x[l];
							if(t<0){
								game(b);break;
							}*/
						}else{
							if(r==n+1||b<a[r]){
								game(b);break;
							}else{
								fang=1;
								t-=x[r]-x[l];
								if(t<0){
									game(b);break;
								}
							}
						}
					}
				}
			}
		}
		cout<<'\n';
	}
}
namespace subC{
	void solve(){
		for(int i=1;i<=q;i++){
			cin>>query[i].b>>query[i].y>>query[i].t;
			query[i].pos=i;
		}
		sort(query+1,query+1+q,[](Query a,Query b){
			return a.b<b.b;
		});
		int cur=1;//目前在打哪一个
		int jia=0; 
		for(int i=1;i<=q;i++){
			int zuiduo=upper_bound(x+1,x+n+1,query[i].y+query[i].t)-x;
			zuiduo--;
			while(cur<=n){
				if(query[i].b+pre[cur-1]>=a[cur]){
					cur++;
				}else{
					break;
				}
			}
			query[i].ans=pre[min(cur-1,zuiduo)]+query[i].b;
		}
		sort(query+1,query+1+q,[](Query a,Query b){
			return a.pos<b.pos;
		});
		for(int i=1;i<=q;i++){
			cout<<query[i].ans<<" ";
		}
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		stack<int>stk;
		lmax[1]=0;
		stk.push(1);
		for(int i=2;i<=n;i++){
			while(!stk.empty()){
				if(a[stk.top()]<=a[i]){
					stk.pop();
				}else{
					break;
				}
			}
			if(stk.empty()){
				lmax[i]=0;
			}else{
				lmax[i]=stk.top();
			}
			stk.push(i);
		}
		while(!stk.empty())stk.pop();
		rmax[n]=n+1;
		stk.push(n);
		for(int i=n-1;i>=1;i--){
			while(!stk.empty()){
				if(a[stk.top()]<=a[i]){
					stk.pop();
				}else{
					break;
				}
			}
			if(stk.empty()){
				rmax[i]=n+1;
			}else{
				rmax[i]=stk.top();
			}
			stk.push(i);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=9){
			ddz::solve();
		}else if(c>=15&&c<=17){//cerr<<"Y";
			subC::solve();
		}else{
			ddz::solve();
		}
	}
}
