#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second

using namespace std;

const int N=1e6+10;
const int INF=1e16;

int n, q, a[N], x[N], pre[N], nxt[N], stb[20][N], sum[N];
inline int del(int i, int face){
	int pb=pre[i], nb=nxt[i];
	nxt[pb]=nb;pre[nb]=pb;
	return face==1?nb:pb;
}
inline int query(int l, int r){
	if(l>r)return INF;
	int len=r-l+1;int lg=log2(len);
	return max(stb[lg][l], stb[lg][r-(1<<lg)+1]);
}
stack<int>stk;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T, C;
	cin>>C>>T;
	if(C<=9){
		for(int _=1;_<=T;_++){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=n;i++)pre[i]=i-1, nxt[i]=i+1;
			for(int i=n+1;i<=n+10;i++)pre[i]=nxt[i]=a[i]=x[i]=0;
			while(q--){
				for(int i=1;i<=n;i++)pre[i]=i-1, nxt[i]=i+1;
				int b, pos, r;
				cin>>b>>pos>>r;
				pii st={b, 1};
				int na=lower_bound(x+1, x+n+1, pos)-x, lst=-1;
//				cout<<na<<' '<<lst<<'\n';
				while(r){
					if(abs(x[na]-pos)<=r){
//						cout<<"r <- "<<r<<" - "<<abs(x[na]-pos)<<'\n';
						r-=abs(x[na]-pos);
//						cout<<"NOW r = "<<r<<'\n';
						pos=x[na];
						if(lst==0&&st.fir<a[na])break;
						lst=st.fir>=a[na];
						if(st.fir>=a[na]){
//							cout<<"UPDATE ST ->"<<st.fir<<" + "<<a[na]<<'\n';
							st={st.fir+a[na], st.sec};
							na=del(na, st.sec);
						}else{
							st={st.fir, st.sec^1};	
							na=st.sec==0?pre[na]:nxt[na];
						}
						if(na==0||na>n)break;
					}else {
//						cout<<"break bec: "<<x[na]<<' '<<pos<<' '<<abs(x[na]-pos)<<'\n';
						break;
					}
//					cout<<st.fir<<' '<<st.sec<<' '<<na<<' '<<lst<<' '<<r<<'\n';
				}
//				cout<<st.fir<<'\n';
				if(q)cout<<st.fir<<' ';
				else cout<<st.fir;
			}
			cout<<'\n';
		}
		return 0;
	}
	else if(C<=17&&C>=15){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)stb[0][i]=a[i]-sum[i-1];
			for(int k=1;k<20;k++){
				for(int i=1;i+(1<<k)-1<=n;i++){
					stb[k][i]=max(stb[k-1][i], stb[k-1][i+(1<<(k-1))]);
				}
			}
			while(q--){
				int b, y, r;
				cin>>b>>y>>r;
				int L=1, R=n, res=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(x[mid]-y<=r&&query(1, mid)<=b){
						res=mid;
						L=mid+1;
					}else R=mid-1;
				}
//				cout<<sum[res]<<' '<<res<<'\n';
				if(q)cout<<b+sum[res]<<' ';
				else cout<<b+sum[res];
			}
			cout<<'\n';
		}
	}
	else{
		for(int _=1;_<=T;_++){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=n;i++)pre[i]=i-1, nxt[i]=i+1;
			for(int i=n+1;i<=n+10;i++)pre[i]=nxt[i]=a[i]=x[i]=0;
			while(q--){
				for(int i=1;i<=n;i++)pre[i]=i-1, nxt[i]=i+1;
				int b, pos, r;
				cin>>b>>pos>>r;
				pii st={b, 1};
				int na=lower_bound(x+1, x+n+1, pos)-x, lst=-1;
//				cout<<na<<' '<<lst<<'\n';
				while(r){
					if(abs(x[na]-pos)<=r){
//						cout<<"r <- "<<r<<" - "<<abs(x[na]-pos)<<'\n';
						r-=abs(x[na]-pos);
//						cout<<"NOW r = "<<r<<'\n';
						pos=x[na];
						if(lst==0&&st.fir<a[na])break;
						lst=st.fir>=a[na];
						if(st.fir>=a[na]){
//							cout<<"UPDATE ST ->"<<st.fir<<" + "<<a[na]<<'\n';
							st={st.fir+a[na], st.sec};
							na=del(na, st.sec);
						}else{
							st={st.fir, st.sec^1};	
							na=st.sec==0?pre[na]:nxt[na];
						}
						if(na==0||na>n)break;
					}else {
//						cout<<"break bec: "<<x[na]<<' '<<pos<<' '<<abs(x[na]-pos)<<'\n';
						break;
					}
//					cout<<st.fir<<' '<<st.sec<<' '<<na<<' '<<lst<<' '<<r<<'\n';
				}
//				cout<<st.fir<<'\n';
				if(q)cout<<st.fir<<' ';
				else cout<<st.fir;
			}
			cout<<'\n';
		}
		return 0;
	}
	return 0;
}
/*
注意：double精度只有1e15
*/
