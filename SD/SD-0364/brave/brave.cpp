#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int c,T,n,q,atk[N],xi[N],sum[N],p[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>atk[i];
	for(int i=1;i<=n;i++) cin>>xi[i];
	while(q--){
		int tk,pl,tim;cin>>tk>>pl>>tim;
		int id=lower_bound(xi+1,xi+n+1,pl)-xi;
		tim-=xi[id]-pl;
		if(tim<0||pl>xi[n]){
			cout<<tk;if(q) cout<<" ";
			continue;
		}
		int L=-1,R=-1,op=1,nw=tk;
		if(nw>=atk[id]) L=id,R=id,nw+=atk[id];
		else{
			op=0;id--;tim-=xi[id+1]-xi[id];
			if(tim<0){
				cout<<tk;if(q) cout<<" ";
				continue;
			}
			if(nw>=atk[id]) L=id,R=id,nw+=atk[id];
			else{
				cout<<nw;
				if(q) cout<<" ";
				continue; 
			}
		}bool flag=0;
		while(tim>=0){
			if((L==1&&op==0)||(R==n&&op==1)) break;
			if(op==1){
				int lst=R,ok=-1;
				for(int r=R+1;r<=n;r++){
					tim-=xi[r]-xi[r-1];
					if(tim<0) break;
					else if(nw>=atk[r]) nw+=atk[r];
					else{R=r-1;break;}ok=r;
				}
				if((R==lst&&flag)||ok==n) break;
				tim-=xi[R]-xi[L];op=0;
				if(tim<0) break;
			}
			else if(op==0){
				int lst=L,ok=-1;
				for(int l=L-1;l>=1;l--){
					tim-=xi[l+1]-xi[l];
					if(tim<0) break;
					else if(nw>=atk[l]) nw+=atk[l];
					else{L=l+1;break;}ok=l;
				}
				if((L==lst&&flag)||ok==1) break;
				tim-=xi[R]-xi[L];op=1;
				if(tim<0) break;
			}
			flag=1;
		}
		cout<<nw;
		if(q) cout<<" ";
	}cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
