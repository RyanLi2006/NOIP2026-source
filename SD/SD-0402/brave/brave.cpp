#include<bits/stdc++.h>
#define ll long long
#define int ll
//#define double long double
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first
#define se second
#define FAST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
const int N=2e3+10;
int a[N],x[N];
struct node{
	int tt,d,g;
};
int n,q;
void pfKA(){
	 /*
	 n,q都很大，最多只能做log 
	 这种数轴上转向的题目，击败魔物的区间是连续的，答案可以直接用
	 前缀和求 
	 */
}
int ac1(int &t,int &m,int &b){
	int flag=0;
	int mm=m-1;
	for(int i=m;i<=n;i++){
		if(b>=a[i]){
			if(i>m){
				if(t>=(x[i]-x[i-1])){
					t=t-(x[i]-x[i-1]);
				}else{
					m=mm+1;
					return flag;
				}
			}
			mm=i;
			b+=a[i];
			if(i==n){
				flag=1;
			}
		}else{
			m=mm+1;
			return flag;
		}
	}
	m=mm+1;
	return flag;
}
int ac2(int &t,int &m,int &b){
	int flag=0;
	int mm=m+1;
	for(int i=m;i>=1;i--){
		if(b>=a[i]){
			if(i<m){
				if(t>=(x[i]-x[i+1])){
					t=t-(x[i]-x[i+1]);
				}else{
					m=mm-1;
					return flag;
				}
			}
			mm=i;
			b+=a[i];
			if(i==1){
				flag=1;
			}
		}else{
			m=mm-1;
			return flag;
		}
	}
	m=mm+1;
	return flag;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		int b,y,t;
		cin>>b>>y>>t;
		int r=upper_bound(x+1,x+n+1,y)-x;
		if(r>n){
			cout<<b<<" ";
			continue ;
		}
		int l=r-1;//准备击败的 
		int flag=2;//左1，右2 
		int pos=x[r];
	//	int m=r;
		t=t-(x[r]-y);
		if(t<0){
			cout<<b<<" ";
			continue ;
		}
		while(1){
			if(t<0){
				break;
			}
			if(flag==2){
				t=t-abs(x[r]-pos);
				if(t<0) break;
				int c=ac1(t,r,b);
				pos=x[r]-1;
				if(c==1){
					break;
				}
			//	cout<<t<<" "<<r<<" "<<b<<'\n'; 
				flag=1;
			}else{
				t=t-abs(x[l]-pos);
			//	cout<<x[l]-pos<<'\n';
				if(t<0) break;
				int nl=l;
				int c=ac2(t,l,b);
				pos=x[l]+1;
				if(c==1){
					break;
				}
				if(nl==l){
					break;
				}
			//	cout<<t<<" "<<l<<" "<<b<<'\n';
				flag=2; 
			}
		}
		cout<<b<<" ";
	//	cout<<'\n';
	}
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	FAST
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
