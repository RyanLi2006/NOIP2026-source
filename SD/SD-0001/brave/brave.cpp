#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;
template<typename T = int>
inline T read(){
	T s = 0,w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch=='-')w = -1;ch = getchar();}
	while(isdigit(ch))s = (s<<1)+(s<<3)+ch-'0',ch = getchar();
	return s*w;
}
int c,Tc,n,Q,a[N],x[N],id[N],nt[N],lt[N];
ll sum[N];
struct Nd{
	int i;
	bool operator<(const Nd& b)const{return x[i]<x[b.i];}
};
set<Nd> ps;
bool cmp(int ia,int ib){
	return a[ia]<a[ib];
}
char Cst[50];
int Top;
void wrt(ll px,char ch){
	Cst[(Top = 1)] = ch;
	do{
		Cst[++Top] = px%10+48;
		px/=10;
	}while(px);
	while(Top)putchar(Cst[Top--]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read();Tc = read();
	int qx;
	ll t,qa;
	while(Tc--){
		n = read();Q = read();
		for(int i = 1;i<=n;i++)a[i] = read();
		for(int i = 1;i<=n;i++){
			x[i] = read();
			ps.insert(Nd{i});
			id[i] = i;
			sum[i] = sum[i-1]+a[i];
		}
		sort(id+1,id+n+1,cmp);
		for(int i = 1,j = 1;i<=n;i++){
			while(j<=n&&a[id[i]]*2>=a[id[j]]){
				ps.erase(Nd{id[j++]});
			}
			auto it = ps.lower_bound(Nd{id[i]});
			if(it!=ps.end())nt[id[i]] = it->i;
			else nt[id[i]] = 0;
			if(it!=ps.begin())lt[id[i]] = prev(it)->i;
			else lt[id[i]] = 0;
		}
		int l,r,tp;
		while(Q--){
			qa = read();qx = read();t = read<ll>();
			r = lower_bound(x+1,x+n+1,qx)-x;
			l = r-1;
			bool fg = 1,dt = 1;
			while(fg&&min(a[l],a[r])<=qa){
				if(dt){
					if(r==n+1)break;
					if(a[r]<=qa){
						if(nt[r]&&x[nt[r]]-qx<=t){
							t-=(x[nt[r]]-qx);
							tp = nt[r];
						}else{
							tp = upper_bound(x+1,x+n+1,int(min(qx+t,1LL<<30)))-x;
							fg = 0;
						}
						qa+=max(sum[tp-1]-sum[r-1],0LL);
						r = tp;
						qx = x[tp];
					}else{
						t-=(x[r]-qx);
						qx = x[r];
						dt^=1;
						if(t<=0)fg = 0;
					}
				}else{
					if(!l)break;
					if(a[l]<=qa){
						if(lt[l]&&qx-x[lt[l]]<=t){
							tp = lt[l];
							t-=(qx-x[lt[l]]);
						}else{
							tp = lower_bound(x+1,x+n+1,int(max(-(1LL<<30),qx-t)))-x-1;
							fg = 0;
						}
						qa+=max(sum[l]-sum[tp],0LL);
						qx = x[tp];
						l = tp;
					}else{
						t-=qx-x[l];
						qx = x[l];
						dt^=1;
						if(t<=0)fg = 0;
					}
				}
			}
			wrt(qa," \n"[!Q]);
		}
	} 
	return 0;
}
/*
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000
*/
