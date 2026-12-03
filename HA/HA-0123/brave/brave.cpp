#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,ans,w,t,g,n,m,a[500010],b[500010],x,k=0;
void fx(ll q){
	for(int i=q-1;;i--){
		if(i<1){
			k=1;
			return ;
		} 
		if(b[i]<x){
			t-=abs(x-b[i]);
			x=b[i];
			if(t<0) return ;
			if(g>=a[i]){
				g+=a[i];
				w=i;
			}else return ;
		}
	}
}
void zx(){
	for(ll i=1;;i++){
		if(k==1) return ;
		if(i>n) return ;
		if(b[i]>x){
			t-=abs(b[i]-x);
			x=b[i];
			if(t<0) return ;
			if(g>=a[i]){
				g+=a[i];
				w=min(w,i);
			} 
			else{
				int p=w;
				fx(w);
				i--;
				if(p==w) return ;
			} 
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c >>T;
	while(T--){
		cin >>n >>m;
		for(int i=1;i<=n;i++) cin >>a[i];
		for(int i=1;i<=n;i++) cin >>b[i];
		while(m--){
			w=n+1;
			k=0;
			cin >>g >>x >>t;
			zx();
			cout <<g <<" ";
		}
		cout <<endl;
	}
	return 0;
}
/*6 6
1 2 1 2 1 1
-6 -4 -2 0 2 4
1 -5 2
1 -5 3
1 -5 4
1 -5 1000
1 -5 1000
2 -5 1000

1 2 2 2 2 9*/
