#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid;
namespace nq{
int n,q,a[500010],x[500010];
int L,R,can;
void LL(int&b,int&r){
	while(b>=a[L]){
		b+=a[L];
		if(L==1){
			L--;
			return;	
		}
		if(r>=x[L]-x[L-1]){
			r-=x[L]-x[L-1];
			L--;
		}else{
			can=0;
			return;
		}
	}
}
void RR(int&b,int&r){
	while(b>=a[R]){
		b+=a[R];
		if(R==n){
			R++;
			return;
		}
		if(r>=x[R+1]-x[R]){
			r-=x[R+1]-x[R];
			R++;
		}else{
			can=0;
			return;
		}
	}
}
void solve(){	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		can=1;
		R=upper_bound(x+1,x+n+1,y)-x;
		L=R-1;
		r-=x[R]-y;
//		cerr<<r<<' '<<x[R]<<' '<<y<<endl;
		if(r<0||R>n){
			cout<<b;
			if(q) cout<<' ';
			continue;
		}
		bool op=0;
		int cnt=0;
		while(true){
//			cerr<<L<<' '<<R<<"-----"<<endl;
			int L_=L,R_=R;
			if(op){
				LL(b,r);
//				cerr<<L<<endl;
			}else{
				RR(b,r);
//				cerr<<R<<endl;
			}
			if(R>n||L<1){
//				cout<<"~";
				break;
			}
			if(r>=x[R]-x[L]){
				r-=x[R]-x[L];
			}else{
//				cout<<"!";
				break;
			}
//			cerr<<"r:"<<r<<' '<<can<<endl;
			if(!can){
//				cout<<"!";
				break; 
			}
			op^=1;
//			cerr<<L<<' '<<R<<' '<<b<<endl;
			if(L==L_||R==R_){
				cnt++;
				if(cnt>10){
//					cout<<"@";
					break;
				}
			}else{
				cnt=0;
			}
		}
		cout<<b;
		if(q) cout<<' ';
	} 
	cout<<endl;
}	
};
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _;cin>>cid>>_;
	while(_--)nq::solve();
	return 0;
} 
