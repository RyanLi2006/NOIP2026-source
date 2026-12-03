#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long c,t,n,q,b,y,r,dir,cnt1,cnt2,a[N],x[N],tmp[N],pre[N],nxt[N],clrt[N],clrs[N],s[N],lst[N];
void solve1(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) pre[i]=i-1,nxt[i]=i+1;
		while(q--){
			for(int i=1;i<=cnt1;i++) tmp[clrt[i]]=0;
			for(int i=1;i<=cnt2;i++) pre[clrs[i]]=clrs[i]-1,nxt[clrs[i]]=clrs[i]+1;
			cin>>b>>y>>r;
			dir=1,cnt1=cnt2=0;
			int id=lower_bound(x+1,x+n+1,y)-x;
			if(id<=n){
				while(1){
					r-=abs(x[id]-y),y=x[id];
					if(r<0) break;
					if(b>=a[id]){
						b+=a[id];
						pre[nxt[id]]=pre[id];
						nxt[pre[id]]=nxt[id];
						clrs[++cnt2]=pre[id],clrs[++cnt2]=nxt[id];
					}
					else{
						dir^=1;
						if(tmp[id]==1) break;
					}
					tmp[id]=1,clrt[++cnt1]=id,id=dir?nxt[id]:pre[id];
					if(id==0||id==n+1) break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
void solve2(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) lst[i]=lst[i-1]+max(a[i]-lst[i-1]-s[i-1],0ll);
		while(q--){
			cin>>b>>y>>r;
			int lmt=upper_bound(x+1,x+n+1,r+y)-x-1;
			cout<<b+s[upper_bound(lst+1,lst+lmt+1,b)-lst-1]<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==15||c==16||c==17) solve2();
	else solve1();
	return 0;
}
/*
Ah,si je pouvais vivre dans l'eas,
le monde serait-il plus beau?
Nous pardonneras-tu,o chere mere?
L'eau dans son courant,fait danser nos vies.
Et la cite,elle nourrit.
Ainsi que toi,moi doux amour.

Non,le grand amour ne suffit pas.
Seul un adieu fleurira.
C'est notre histoire de vie,douce et amere.
Moi,je suis et serai toujours la,
a voir le monde et sa beaute.
Et ca ne changera jamais,jamais...
*/
