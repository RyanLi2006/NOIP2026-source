#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+20;
int c,T;
int n,q;
int a[N];
int x[N];
int b[N],y[N],r[N];
int t[N];
int s[N];
int Maxx[N];
int query(int X){
	int l=1,r=n,res=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>X){
			res=mid;
			r=mid-1;
		} 
		else l=mid+1;
	}
	return res;
}
int Query(int c){
	int l=1,r=n,res=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(Maxx[mid]>c){
			res=mid;
			r=mid-1;
		} 
		else l=mid+1;
	}
	return res;
}
int QQuery(int c,int ss,int ll){
	int l=ll,r=n,res=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]-ss>c){
			res=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return res;
}
int QQQuery(int c,int ss,int rr){
	int l=1,r=rr,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(ss-x[mid]>c){
			res=mid;
			l=mid+1;
		} 
		else r=mid-1;
	}
	return res;
}
void sol(){
	cin>>n>>q;
	bool flag3=1;
	for(int i=1;i<=n;i++){
		cin>>a[i],s[i]=s[i-1]+a[i];
		if(a[i]>30) flag3=0;
	} 
	for(int i=1;i<=n;i++) cin>>x[i];
	bool flag1=1,flag2=1;
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		if(r[i]>1000) flag1=0; 
		if(y[i]>x[1]) flag2=0;
	}
	if(flag1||n<=2000){
		for(int i=1;i<=q;i++){
			int xx=query(y[i]);
			if(xx==-1) {
				if(i!=q )cout<<b[i]<<" ";
				else cout<<b[i];
				continue;
			}
			int op=1,L=xx,R=xx-1,f=b[i];
			while(r[i]){
			//	cout<<"oop "<<op<<" "<<L<<" "<<R<<" "<<f<<" "<<y[i]<<" "<<r[i]<<"\n";
				if((op==1&&L>n)||(op==0&&R<=0)) break;
				if(a[L]>f&&a[R]>f) break;
				if(op==1){
					if(r[i]<x[L]-y[i]) break;
					if(a[L]<=f){
						f+=a[L];
						r[i]-=(x[L]-y[i]);
						y[i]=x[L];
						L++;
					}
					else{
						r[i]-=(x[L]-y[i]);
						y[i]=x[L];
						op^=1;
					}
				}
				else{
					if(R==0) break;
					if(r[i]<y[i]-x[R]) break;
					if(a[R]<=f){
						f+=a[R];
						r[i]-=(y[i]-x[R]);
						y[i]=x[R];
						R--;
					}
					else{
						r[i]-=(y[i]-x[R]);
						y[i]=x[R];
						op^=1;
					}
				}
				
			} 
			if(i!=q)cout<<f<<" ";
			else cout<<f;
		}
		return ;
	}
	if(flag2){
		for(int i=1;i<=n;i++) t[i]=a[i]-s[i-1],Maxx[i]=max(Maxx[i-1],t[i]);
		for(int i=1;i<=q;i++){
			int xx=Query(b[i]);
			int yy=QQuery(r[i],y[i],1);
			int pp=min(xx,yy);
			if(i!=q)cout<<b[i]+s[pp-1]<<" ";
			else cout<<b[i]+s[pp-1];
		}
		return ;
	}
	if(flag3){
		for(int i=1;i<=q;i++){
			int xx=query(y[i]);
			if(xx==-1) {
				if(i!=q )cout<<b[i]<<" ";
				else cout<<b[i];
				continue;
			}
			int op=1,L=xx,R=xx-1,f=b[i];
			while(r[i]){
				if(f>30) break;
				if((op==1&&L>n)||(op==0&&R<=0)) break;
			//	cout<<"op "<<op<<" "<<r[i]<<" "<<y[i]<<" "<<f<<" "<<L<<" "<<R<<"\n"; 
				if(a[R]>f&&a[L]>f) break;
			//	if(r[i]>2147483647) return;
				if(op==1){
					if(r[i]<x[L]-y[i]) break;
					if(a[L]<=f){
						f+=a[L];
						r[i]-=(x[L]-y[i]);
						y[i]=x[L];
						L++;
					}
					else{
						r[i]-=(x[L]-y[i]);
						y[i]=x[L];
						op^=1;
					}
				}
				else{
					if(R==0) break;
					if(r[i]<y[i]-x[R]) break;
					if(a[R]<=f){
						f+=a[R];
						r[i]-=(y[i]-x[R]);
						y[i]=x[R];
						R--;
					}
					else{
						r[i]-=(y[i]-x[R]);
						y[i]=x[R];
						op^=1;
					}
				}
			} //	cout<<"Op "<<op<<" "<<y[i]<<" "<<L<<" "<<R<<" "<<r[i]<<"\n";
			if((op==1&&L>n)||(op==0&&R<=0)){
				if(i!=q)cout<<f<<" ";
				else cout<<f;
				continue;
			}
			if(f<30){
				if(i!=q)cout<<f<<" ";
				else cout<<f;
				continue;
			}
			if(op==1){
				int yy=QQuery(r[i],y[i],L);
				if(yy>L){
					f+=s[yy-1]-s[L-1];
				}
			}
			else{
				int yy=QQQuery(r[i],y[i],R);
				if(yy<R){
					f+=s[R]-s[yy];
				}
			}
			if(i!=q)cout<<f<<" ";
			else cout<<f;
		}
		return ;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		sol();
		cout<<"\n";
	} 
}
/*
0 2
5 2
1 1 1  1 1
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
/*
0 100000
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/
/*
0 2
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
*/
