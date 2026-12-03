#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, q, a[500005], x[500005], s[500005], ma[500005], vis[500005];
void solve1(){
	cin>>n>>q;
	for(int i = 1; i <= n; i++){
		cin>>a[i];
	}
	for(int i = 1; i <= n; i++){
		cin>>x[i];
	}
	while(q--){
		int b, y, r, f=1, w=-1;
		cin>>b>>y>>r;
		if(y<x[1])w=0;
		if(y>x[n])w=n+1;
		x[0]=y;
		for(int i = 1; i <= n; i++){
			vis[i]=0;
			if(y>=x[i-1]&&y<=x[i])w=i;
		}
		while(r>=1){
			if(r<abs(y-x[w]))break;
			r-=abs(y-x[w]);
			y=x[w];
			if(w>n||w<1)break;
			if(b>=a[w]){
				if(!vis[w])b+=a[w];
				vis[w]++;
			}else{
				vis[w]++;
				if(vis[w]>=3)break;
				if(f==1)f=-1;
				else f=1;
			}
//			cout<<b<<" "<<y<<" "<<r<<" "<<w<<'\n';
			w+=f;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for(int i = 1; i <= n; i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		ma[i]=max(ma[i-1], a[i]-s[i-1]);
	}
	for(int i = 1; i <= n; i++){
		cin>>x[i];
	}
	while(q--){
		int b, y, w;
		cin>>b>>y>>w;
		int l=0, r=n+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(w>=x[mid]-y)l=mid;
			else r=mid;
		}
		r=l+1, l=0;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(b>=ma[mid])l=mid;
			else r=mid;
		}
		cout<<b+s[l]<<' ';
	}
	cout<<'\n';
}
int c; 
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int _=1;
	cin>>c>>_;
	while(_--){
		if(c<=9)solve1();
		else solve2();
	}
	return 0;
}
/*
freopen("chrod.in", "r", stdin)
freopen("barve.in", "r", stdin)
freopen("brid.in", "r", stdin)
freopen("bonb.in", "r", stdin)
feropen(".in", "r", stdin)
froepen(".in", "r", stdin)
freeopen(".in", "r", stdin)
100+48+0+0=148
luogu:1451514
GD-J04204 338·Ö
GD-S03760 159·Ö
*/
