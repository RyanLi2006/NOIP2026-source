#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5,INF=1e9+9;
int c,T,n,q;
long long a[MAXN],x[MAXN],s[MAXN];
int pre[MAXN],nxt[MAXN];//单调栈指针跳转 
stack<int> st;
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	system("start brave2.ans");
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(!st.empty()) st.pop();
		for(int i=1;i<=n;i++){
			while(!st.empty()&&a[st.top()]<a[i]) st.pop();
			if(!st.empty()) pre[i]=st.top();
			else pre[i]=0;
			st.push(i);
		}
		while(!st.empty()) st.pop();
		for(int i=n;i>=1;i--){
			while(!st.empty()&&a[st.top()]<a[i]) st.pop();
			if(!st.empty()) nxt[i]=st.top();
			else nxt[i]=n+1;
			st.push(i);
		} 
		long long b,B,y,r;
		int posr,posl,R,L;
		x[0]=-INF;
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue ;
			}
			posr=L=lower_bound(x+1,x+n+1,y)-x;
			posl=R=posr-1;
			while(r>0){
				while(a[posr]<=b&&posr<=n){
					r-=x[posr]-max(y,x[R]);
					if(r>=0) b+=s[posr]-s[R];
					if(r<=0) break ;
					R=posr;
					posr=nxt[posr];
				}
				if(posr==n+1){
					posr=min(lower_bound(x+1,x+n+1,x[R]+r)-x,n*1ll);
					if(x[posr]>x[R]+r) posr--;
		//				printf("(%d,%d,%d)",posr,R,r);
					b+=s[posr]-s[R];
//					cout<<b<<' ';
					break ;
				}
				if(r<x[posr]-y){
//					cout<<b<<' ';
					break ;
				}
		//			cout<<"**";
				r-=x[posr]-y;
				while(a[posl]<=b&&posl>0){
					r-=min(y,x[L])-x[posl];
					if(r>=0) b+=s[L-1]-s[posl-1];
					if(r<=0) break ;
					L=posl;
					posl=pre[posl];
				}
				if(posl==0){
					posl=max(lower_bound(x+1,x+n+1,x[L]-r)-x,0ll);
					b+=s[L-1]-s[posl-1];
//					cout<<b<<' ';
					break ;
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	} 
	return 0;
}