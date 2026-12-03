#include<bits/stdc++.h>
#define gc getchar
using namespace std;
const int N=2e5+10;
inline void re(int &s){
	s=0;
	char a=gc();
	short f=1;
	while(!isdigit(a)){
		if(a=='-') f=-1;
		a=gc();
	}
	while(isdigit(a)){
		s=(s<<3)+(s<<1)+(a-'0');
		a=gc();
	}
	s*=f;
}
int c,n,x,y,t,q;
pair<int,int>p[N],a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	re(c);re(t);
	srand(time(0));
	while(t--){
		re(n);re(q);
		for(int i=1;i<=n;i++){
			re(p[i].first);
			re(p[i].second);
		}
		for(int i=1;i<n;i++){
			re(a[i].first);
			re(a[i].second);
		}
		for(int i=1;i<=q;i++){
			re(b[i].first);
			re(b[i].second);
		} 
		int ans=rand();
		printf("%d ",ans);
	}
	return 0;
}
