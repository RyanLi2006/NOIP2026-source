#include<bits/stdc++.h>
using namespace std;
using int3=int;
#define int long long
#define pb push_back
#define siz(s) ((int)s.size())
#define el '\n'
#define de(x) cerr<<#x<<'='<<x<<' '
#define pp(x) __builtin_popcountll(x)
#define P pair<int,int>
#define fi first
#define se second
template<class A,class B> inline int cn(A &x,B y){
    if(y<x){
        x=y;return 1;
    }
    return 0;
}
template<class A,class B> inline int cm(A &x,B y){
    if(y>x){
        x=y;return 1;
    }
    return 0;
}
const int N=2e5+10;// !!!!!!!!!
int o,n,q,a[N],b[N];
void solve(){
//	if(o>=17&&o<=18){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
	}
	sort(b+1,b+n+1);
	
	while(q--){
		int x,y;cin>>x>>y;
		if(n-x-1<0){
			cout<<0<<' ';
		}else{
			cout<<b[n-x-1]<<' ';
		}
	}
	cout<<el;
//	}
}
signed main(){
     freopen("bomb.in","r",stdin);
     freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T;
	cin>>o>>T;	  
    while(T--)solve();
    return 0;
}
/*

bomb
*/
