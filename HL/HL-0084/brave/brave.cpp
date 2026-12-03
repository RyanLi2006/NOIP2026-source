#include<bits/stdc++.h>
#define int long long //QAQ好像切掉了哎，但是明明sub2和sub8,9一个量级为什么sub2能过，sub8,9却过不了 
using namespace std;//sub5明明比sub2少100倍为什么用时比sub2还长???这是什么特殊的情况吗QAQ 
const int N=5e5+5;//如果切掉加上T1应该能省一吧UAU，但愿吧，测评机求你跑快点QAQ，球球了QAQ 
int c,t,n,q,a[N],x[N],vis[N];
inline int findleft(int p){
	if(p<x[1]) return -1;	
	int k=upper_bound(x+1,x+n+1,p)-(x+1);
	while(!vis[k]){
		if(k<1) return -1;
		int k2=upper_bound(x+1,x+n+1,x[k])-(x+1);
		if(k==k2) k--;
	}
	return k;
}
inline int findright(int p){
	if(p>x[n]) return -1;
	int k=lower_bound(x+1,x+n+1,p)-x;
	while(!vis[k]){
		if(k>n) return -1;
		int k2=lower_bound(x+1,x+n+1,x[k])-x;
		if(k==k2) k++;
	}
	return k;
}
inline void init(){
	for(int i=1;i<=n;i++) vis[i]=1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q; init();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			init();
			int b,y,r,dct=1,cnt=0; cin>>b>>y>>r;//dctf方向,1右0左 
			while(r>0){
				if(cnt>=2) break;
				if(dct){
					int kx=findright(y);
					if(kx==-1) break;
					int timme=abs(x[kx]-y);
					if(x[kx]<y||r<timme) break;
					if(a[kx]<=b){
						b+=a[kx];
						y=x[kx];
						r-=timme;
						vis[kx]=0;
						cnt=0;
					}else{
						dct=0;
						r-=timme;
						cnt++;
					}
				}else{
					int kx=findleft(y);
					if(kx==-1) break;
					int timme=abs(x[kx]-y);
					if(y<x[kx]||r<timme) break;
					if(a[kx]<=b){
						b+=a[kx];
						y=x[kx];
						r-=timme;
						vis[kx]=0;
						cnt=0;
					}else{
						dct=1;
						r-=timme;
						cnt++;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
