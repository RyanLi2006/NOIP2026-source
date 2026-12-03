#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50005;
int n,q,a[N],x[N],t[N],maxa,mina;
void solve2(){
	int w,y,tim,k=-1;
	cin>>w>>y>>tim;
	for(int i=1;i<=n;i++){
		if(a[i]>y){
			k=i;
			break;
		}
	}
	if(k==-1){
		cout<<w<<' ';
		return;
	}
	if(tim<a[k]-y){
		cout<<w<<' ';
		return;
	}
	int op=1;
	tim-=(a[k]-y);
	if(x[k]<=w){
		w+=x[k];
		x[k]=0;
	}else{
		op=-1;
	}
	while(1){
		if(tim<abs(a[k]-a[k+op])){
			cout<<w<<' ';
			return;
		}
		tim-=abs(a[k]-a[k+op]);
		k+=op;
//		cout<<k<<' '<<w<<'\n';
		if(x[k]<=w){
//			cout<<"-------------";
			w+=x[k];
			x[k]=0;
		}else{
			if(op==1) op=-1;
			if(op==-1){
				cout<<w<<' ';
				return;
			}
		}
		if(k<=1||k>=n){
			cout<<w<<' ';
			return;
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>t[i];
	}
	mina=LLONG_MAX,maxa=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		maxa=max(maxa,a[i]);
		mina=min(mina,a[i]);
	}
	while(q--){
		for(int i=1;i<=n;i++) x[i]=t[i];
		solve2();
	}
	cout<<'\n';
	return;
}
signed main(){
//	system("fc brave2.out brave2.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
}
