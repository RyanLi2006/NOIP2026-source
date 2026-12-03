#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
long long n,p,c,T,a[N];
const long long INF=1e9+7;
long long fapow(long long a,long long b){
	long long t=1;
	while(b){
		if(b&1) t=t*a%INF;
		b/=2;
		a=a*a%INF;
	}
	return t;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==1||c==2){
			long long t=0;
			if(n==1){
				if(a[1]!=1) cout<<p+fapow(p,a[1]);
				else cout<<p;
			}else if(n==2){
				if((a[1]==1 || a[1]==2) && (a[2]==1 && a[2]==2)){
					t=9;
					if(a[1]==2 && a[2]==1) t=12;
				}else if(a[1]==1){
					t=10+a[2];
				}else if(a[2]==2) t=11+a[1];
				else if(a[1]==2) t=9+2*a[2];
				else if(a[2]==1) t=9+2*a[1];
				else  t=9+2*(a[1]+a[2]);
				cout<<fapow(p,t);
//			}else{
//				map<int,int,int,bool>m;
//				t=a[1]+a[2]+a[3];
//				m[a[1]][a[2]][a[3]]=1;
//				int l[5]={0,a[1],a[2],a[3]};
//				for(int j=1;j<=3;j++){
//					l[i]=1;
//					if(m[l[1]][l[2]][l[3]]==0){
//						t+=l[1]+l[2]+l[3];
//						m[l[1]][l[2]][l[3]]=1;
//					}
//				}
//				l[5]={0,a[1],a[2],a[3]};
//				if(m[l[1]][2][l[3]]==0){
//					m[l[1]][2][l[3]]=1;
//					t+=l[1]+2+l[3];
//				}
//				if(m[l[1]][2][2]==0){
//					m[l[1]][2][2]=1;
//					t+l[1]+2+2;
//				}
//				if(m[2][2][l[3]]==0){
//					m[2][2][l[3]]=1;
//					t+=2+2+l[3];
//				}
//				if(m[2][2][2]==0){
//					m[2][2][2]=1;
//					t+=6;
//				}
//				for(int j=3;j>=1;j--){
//					l[i]=3;
//					if(m[l[1]][l[2]][l[3]]==0){
//						t+=l[1]+l[2]+l[3];
//						m[l[1]][l[2]][l[3]]=1;
//					}
//				}
//				cout<<fapow(p,t);
//			}
//			cout<<'\n';
			}
		}
	}
	
	return 0;
}
